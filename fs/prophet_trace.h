#pragma once

#include <mutex>

namespace ROCKSDB_NAMESPACE {

// PROPHET_* 统计行都写 stdout，并用同一把锁避免和并发输出交错。
inline std::mutex& ProphetTraceMutex() {
  static std::mutex mu;
  return mu;
}

}  // namespace ROCKSDB_NAMESPACE
