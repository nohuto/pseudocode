/*
 * XREFs of ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 * Callers:
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDereferenceDev
 */

void __fastcall CBaseInput::RemoveInjectionDevicesForSessionUninitialize(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // r14
  __int64 i; // rdi
  void *v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx

  v2 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 3056);
  W32AcquirePushLockExclusiveEx(v2);
  UserSessionState = W32GetUserSessionState(v4, v3);
  for ( i = *(_QWORD *)(UserSessionState + 3064); i; i = *(_QWORD *)(UserSessionState + 3064) )
  {
    if ( (*(_DWORD *)(i + 168) & 0x2000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1630);
    }
    *(_QWORD *)(UserSessionState + 3064) = *(_QWORD *)(*(_QWORD *)(UserSessionState + 3064) + 56LL);
    *(_QWORD *)(i + 56) = 0LL;
    v7 = (void *)((i - 72) & -(__int64)(i != 0));
    ObfDereferenceObject(v7);
    if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
    {
      v10 = *(_QWORD *)(i + 480);
      HMUnlockObject(v10, v8, v9);
      if ( *(_DWORD *)(v10 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1644);
      }
      HMMarkObjectDestroy((struct _HEAD *)v10, v11, v12);
      HMRemoveHandleForObject((_DWORD *)v10, v13, v14);
    }
    HMMarkObjectDestroy((struct _HEAD *)i, v8, v9);
    HMRemoveHandleForObject((_DWORD *)i, v15, v16);
    v18 = (__int64)v7 + 72;
    if ( !v7 )
    {
      v18 = 0LL;
    }
    rimDereferenceDev(v18, v17);
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2);
}
