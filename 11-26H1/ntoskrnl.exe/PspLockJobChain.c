/*
 * XREFs of PspLockJobChain
 * Callers:
 *     NtSetInformationJobObject
 *     PspChargeJobWakeCounter
 *     PspGetCpuAndMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspLockJobsAndProcessExclusive
 *     PspSetUILimitJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     PspLockJobAssignment
 *     PspUnlockJobAssignment
 */

char __fastcall PspLockJobChain(PESILO a1, PETHREAD a2, char a3)
{
  char v5; // bp
  unsigned __int64 AncestorCount; // rax
  char result; // al
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rsi

  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  if ( (a3 & 1) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    PspLockJobAssignment(a2);
  }
  AncestorCount = a1->AncestorCount;
  if ( AncestorCount )
  {
    if ( AncestorCount > 1 )
    {
      ExAcquireFastResourceExclusive((ULONG_PTR)&a1->RootJob->JobLock, 0LL, 1);
      v8 = a1->AncestorCount;
      if ( v8 > 2 )
      {
        for ( i = v8 - 2; i; --i )
        {
          ExAcquireFastResourceExclusive((ULONG_PTR)&a1->Ancestors[i - 1]->JobLock, 0LL, 1);
        }
      }
    }
    ExAcquireFastResourceExclusive((ULONG_PTR)&a1->ParentJob->JobLock, 0LL, 1);
  }
  result = ExAcquireFastResourceExclusive((ULONG_PTR)&a1->JobLock, 0LL, 1);
  if ( !v5 )
  {
    return (unsigned __int8)PspUnlockJobAssignment(a2);
  }
  return result;
}
