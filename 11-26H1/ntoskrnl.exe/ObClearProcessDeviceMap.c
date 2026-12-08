/*
 * XREFs of ObClearProcessDeviceMap
 * Callers:
 *     PspAssignPrimaryToken
 *     PspProcessDelete
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall ObClearProcessDeviceMap(__int64 a1)
{
  _EJOB *ProcessServerSilo; // rax
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int64 *v5; // rdi
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 v10; // rbx

  if ( *(_QWORD *)(a1 + 792) )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
    ServerSiloGlobals = (char *)PsGetServerSiloGlobals(ProcessServerSilo);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v5 = (unsigned __int64 *)(ServerSiloGlobals + 120);
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)(ServerSiloGlobals + 120), 0LL, 0LL, v6);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v5, v7, (struct _KTHREAD *)v5);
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
    v10 = _InterlockedExchange64((volatile __int64 *)(a1 + 792), 0LL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    KeLeaveGuardedRegion();
    if ( v10 )
    {
      ObDereferenceDeviceMap(v10 & 0xFFFFFFFFFFFFFFF0uLL, (v10 & 0xF) + 1);
    }
  }
}
