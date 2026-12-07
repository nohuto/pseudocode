/*
 * XREFs of PspUnlockJobChain
 * Callers:
 *     NtSetInformationJobObject
 *     PspChargeJobWakeCounter
 *     PspGetCpuAndMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspSetUILimitJobObject
 *     PspUnlockJobsAndProcessExclusive
 * Callees:
 *     ExReleaseFastResourceExclusive
 *     PspUnlockJobExclusive
 */

void __fastcall PspUnlockJobChain(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 i; // rdi

  if ( a1[167] > 1uLL )
  {
    ExReleaseFastResourceExclusive(a1[164] + 56LL);
  }
  v4 = a1[167];
  if ( v4 > 2 )
  {
    for ( i = v4 - 2; i; --i )
    {
      ExReleaseFastResourceExclusive(*(_QWORD *)(a1[168] + 8 * i - 8) + 56LL);
    }
  }
  if ( a1[167] )
  {
    ExReleaseFastResourceExclusive(a1[163] + 56LL);
  }
  PspUnlockJobExclusive((__int64)a1, a2);
}
