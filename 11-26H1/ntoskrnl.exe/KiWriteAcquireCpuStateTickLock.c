/*
 * XREFs of KiWriteAcquireCpuStateTickLock
 * Callers:
 *     KiAddCpuToSystemCpuPartition
 * Callees:
 *     RtlWriteAcquireTickLock
 */

signed __int64 __fastcall KiWriteAcquireCpuStateTickLock(signed __int64 *a1)
{
  return RtlWriteAcquireTickLock(a1);
}
