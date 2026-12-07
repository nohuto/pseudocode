/*
 * XREFs of ??0atomic_flag@std@@QEAA@XZ
 * Callers:
 *     ??0CProcessResourceAttributionReporter@@AEAA@XZ
 * Callees:
 *     ??$?0J$0A@@?$atomic@J@std@@QEAA@XZ
 */

__int64 __fastcall std::atomic_flag::atomic_flag(std::atomic_flag *this)
{
  __int64 v1; // rcx

  std::atomic<long>::atomic<long>(this);
  return v1;
}
