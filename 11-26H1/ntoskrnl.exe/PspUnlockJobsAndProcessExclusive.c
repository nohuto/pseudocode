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

void __fastcall PspUnlockJobsAndProcessExclusive(int *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  _QWORD *v7; // rcx
  bool v8; // zf

  v3 = *a1;
  while ( v3 )
  {
    v7 = *(_QWORD **)&a1[4 * --v3 + 2];
    if ( LOBYTE(a1[4 * v3 + 4]) )
    {
      PspUnlockJobChain(v7, 0LL);
    }
    else
    {
      ExReleaseFastResourceExclusive((ULONG_PTR)(v7 + 7));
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
  v8 = (*(_WORD *)(a3 + 486))++ == 0xFFFF;
  if ( v8 && *(_QWORD *)(a3 + 152) != a3 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
