/*
 * XREFs of PspJobClose
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     ObfDereferenceObjectWithTag
 *     PsGetServerSiloGlobals
 *     PsIsServerSilo
 *     PspHardDereferenceSiloWorker
 *     PspLockJobExclusive
 *     PspLockJobMemoryLimitsExclusive
 *     PspTerminateAllProcessesInJobHierarchy
 *     PspUnlockJobExclusive
 */

void __fastcall PspJobClose(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  char v4; // di
  struct _KTHREAD *CurrentThread; // rsi
  void *v7; // rbp
  __int64 v8; // rcx
  char *ServerSiloGlobals; // rbx
  void *v10; // rcx

  v4 = 1;
  if ( a4 <= 1 )
  {
    CurrentThread = KeGetCurrentThread();
    _InterlockedOr((volatile signed __int32 *)(a2 + 1552), 1u);
    PspLockJobExclusive(a2, (__int64)CurrentThread);
    if ( (*(_DWORD *)(a2 + 256) & 0x2000) != 0 )
    {
      if ( _interlockedbittestandset((volatile signed __int32 *)(a2 + 1552), 0x1Du)
        || (*(_DWORD *)(a2 + 1552) & 0x40000000) == 0 )
      {
        v4 = 0;
      }
      PspUnlockJobExclusive(a2, (__int64)CurrentThread);
      PspTerminateAllProcessesInJobHierarchy((PRKEVENT)a2, 0, 0);
      PspLockJobExclusive(a2, (__int64)CurrentThread);
      if ( v4 )
      {
        PspHardDereferenceSiloWorker(a2);
      }
    }
    PspLockJobMemoryLimitsExclusive(a2, 0LL, 0LL);
    v7 = *(void **)(a2 + 552);
    *(_QWORD *)(a2 + 552) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 1264));
    }
    KeAbPostRelease(a2 + 1264);
    PspUnlockJobExclusive(a2, (__int64)CurrentThread);
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'bJsP');
    }
    if ( (*(_DWORD *)(a2 + 1552) & 0x40000000) != 0 && PsIsServerSilo(a2) )
    {
      ServerSiloGlobals = (char *)PsGetServerSiloGlobals(v8);
      v10 = (void *)*((_QWORD *)ServerSiloGlobals + 174);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        *(_OWORD *)(ServerSiloGlobals + 1384) = 0LL;
      }
    }
  }
}
