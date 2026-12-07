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
  __int64 ProcessServerSilo; // rax
  char *ServerSiloGlobals; // rax
  char *v4; // rsi
  struct _KTHREAD *CurrentThread; // r15
  volatile signed __int64 *v6; // rbx
  volatile signed __int32 *v7; // rdi
  void *v8; // rdx
  AutoBoost *v9; // rbp

  ProcessServerSilo = PsGetProcessServerSilo(a1);
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(ProcessServerSilo);
  v4 = ServerSiloGlobals;
  if ( a1 == *((_QWORD *)ServerSiloGlobals + 119) )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (volatile signed __int64 *)(ServerSiloGlobals + 936);
    v7 = 0LL;
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(ServerSiloGlobals + 936), 0LL);
    if ( _InterlockedCompareExchange64(v6, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v6, 0LL, v9, v6);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    if ( a1 == *((_QWORD *)v4 + 119) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v4 + 118);
      _InterlockedIncrement(v7);
    }
    if ( _InterlockedCompareExchange64(v6, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( v7 )
    {
      DbgkpRemoveErrorPort((__int64)CurrentThread, (ULONG_PTR)v6, (__int64)v7);
      DbgkpDereferenceErrorPort((HANDLE *)v7);
    }
  }
}
