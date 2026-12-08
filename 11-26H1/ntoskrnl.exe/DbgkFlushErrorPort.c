/*
 * XREFs of DbgkFlushErrorPort
 * Callers:
 *     PspExitProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     DbgkpDereferenceErrorPort
 *     DbgkpRemoveErrorPort
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall DbgkFlushErrorPort(__int64 a1)
{
  _EJOB *ProcessServerSilo; // rax
  _QWORD *ServerSiloGlobals; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  _QWORD *v5; // rsi
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 *v7; // rbx
  volatile signed __int32 *v8; // rdi
  void *v9; // rdx
  AutoBoost *v10; // rbp

  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
  ServerSiloGlobals = PsGetServerSiloGlobals(ProcessServerSilo);
  v5 = ServerSiloGlobals;
  if ( a1 == ServerSiloGlobals[119] )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = ServerSiloGlobals + 117;
    v8 = 0LL;
    --CurrentThread->KernelApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)(ServerSiloGlobals + 117), 0LL, 0LL, v4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v7, 0, v10, (struct _KLOCK_ENTRIES *)v7);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    if ( a1 == v5[119] )
    {
      v8 = (volatile signed __int32 *)v5[118];
      _InterlockedIncrement(v8);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( v8 )
    {
      DbgkpRemoveErrorPort(CurrentThread, (ULONG_PTR)v7, (__int64)v8);
      DbgkpDereferenceErrorPort((HANDLE *)v8);
    }
  }
}
