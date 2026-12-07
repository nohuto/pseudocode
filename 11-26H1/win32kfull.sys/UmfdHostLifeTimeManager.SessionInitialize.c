/*
 * XREFs of ?SessionInitialize@UmfdHostLifeTimeManager@@CA_NXZ
 * Callers:
 *     ?UmfdSessionInitialize@@YAJXZ
 * Callees:
 *     ?InitializeMaxCrashCount@UmfdHostLifeTimeManager@@SAXXZ
 */

char __fastcall UmfdHostLifeTimeManager::SessionInitialize(__int64 a1, __int64 a2)
{
  PRKEVENT *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *(PRKEVENT **)(W32GetSessionState(a1, a2) + 96);
  v3 = Win32AllocPoolNonPaged(24LL, 1986348102LL);
  v2[3025] = (PRKEVENT)v3;
  if ( !v3 )
  {
    return 0;
  }
  v4 = Win32AllocPoolNonPaged(24LL, 1986348102LL);
  v2[3026] = (PRKEVENT)v4;
  if ( !v4 )
  {
    return 0;
  }
  v5 = Win32AllocPoolNonPaged(24LL, 1986348102LL);
  v2[3027] = (PRKEVENT)v5;
  if ( !v5 )
  {
    return 0;
  }
  v6 = Win32AllocPoolNonPaged(24LL, 1986348102LL);
  v2[3028] = (PRKEVENT)v6;
  if ( !v6 )
  {
    return 0;
  }
  GreInitializePushLock((__int64)(v2 + 3030));
  GreInitializePushLock((__int64)(v2 + 3031));
  GreInitializePushLock((__int64)(v2 + 3032));
  KeInitializeEvent(v2[3025], SynchronizationEvent, 0);
  KeInitializeEvent(v2[3026], NotificationEvent, 0);
  KeInitializeEvent(v2[3027], NotificationEvent, 0);
  KeInitializeEvent(v2[3028], NotificationEvent, 0);
  UmfdHostLifeTimeManager::InitializeMaxCrashCount(v8, v7);
  return 1;
}
