/*
 * XREFs of RtlpHpEnvAcquireGlobalLockSharedContended
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpFreeHeapSlow
 *     RtlpHpHeapCompact
 *     RtlpHpReAllocateHeap
 *     RtlpHpReAllocateHeapSlow
 *     RtlpHpSegTlsCleanup
 * Callees:
 *     RtlpWaitOnAddress
 */

__int64 __fastcall RtlpHpEnvAcquireGlobalLockSharedContended(unsigned int *a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v4) = a2;
  do
  {
    __writegsqword(0x250u, 0LL);
    RtlpWaitOnAddress((unsigned __int64)a1, &v4, 4LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
    __writegsqword(0x250u, (unsigned __int64)a1);
    result = *a1;
    LODWORD(v4) = result;
  }
  while ( (result & 0x10) != 0 );
  return result;
}
