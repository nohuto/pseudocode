/*
 * XREFs of KiAcquireCpuPartitionLockAtDpcLevel
 * Callers:
 *     KiAddCpuToSystemCpuPartition
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 */

void __fastcall KiAcquireCpuPartitionLockAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
}
