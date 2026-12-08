/*
 * XREFs of PspUnlockJobsAndProcessExclusive
 * Callers:
 *     PspAssignProcessToJob
 *     PspJobDelete
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseFastResourceExclusive
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     PspUnlockJobChain
 */

void __fastcall PspUnlockJobsAndProcessExclusive(int *a1, __int64 a2, struct _KTHREAD *a3)
{
  int v3; // ebx
  _EJOB *v7; // rcx
  bool v8; // zf

  v3 = *a1;
  while ( v3 )
  {
    v7 = *(_EJOB **)&a1[4 * --v3 + 2];
    if ( LOBYTE(a1[4 * v3 + 4]) )
    {
      PspUnlockJobChain(v7, 0LL);
    }
    else
    {
      ExReleaseFastResourceExclusive((ULONG_PTR)&v7->JobLock);
    }
  }
  if ( a2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 456), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 456));
    }
    KeAbPostRelease(a2 + 456);
  }
  v8 = a3->SpecialApcDisable++ == -1;
  if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a3->ApcState.ApcListHead[0].Flink != &a3->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
