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

void __fastcall PspUnlockJobChain(PESILO a1, __int64 a2)
{
  unsigned __int64 AncestorCount; // rdi
  unsigned __int64 i; // rdi

  if ( a1->AncestorCount > 1 )
  {
    ExReleaseFastResourceExclusive((ULONG_PTR)&a1->RootJob->JobLock);
  }
  AncestorCount = a1->AncestorCount;
  if ( AncestorCount > 2 )
  {
    for ( i = AncestorCount - 2; i; --i )
    {
      ExReleaseFastResourceExclusive((ULONG_PTR)&a1->Ancestors[i - 1]->JobLock);
    }
  }
  if ( a1->AncestorCount )
  {
    ExReleaseFastResourceExclusive((ULONG_PTR)&a1->ParentJob->JobLock);
  }
  PspUnlockJobExclusive((__int64)a1, (struct _KTHREAD *)a2);
}
