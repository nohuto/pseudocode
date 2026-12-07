/*
 * XREFs of ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 * Callers:
 *     NtMITCoreMsgKOpenConnectionTo
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     CoreMsgOpenConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall InputExtensibilityCallout::CoreMsgOpenDestinationHandle(
        __int64 a1,
        __int64 a2,
        const struct tagMsgRoutingInfo *a3)
{
  __int64 v3; // rdi
  __int64 v6; // r14
  __int64 v7; // r9
  __int64 v8; // rbp
  void **v9; // r8
  int v10; // edi
  __int128 v12; // [rsp+20h] [rbp-48h]

  v3 = (int)a2;
  if ( (unsigned int)a2 >= 0x17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 203);
  }
  if ( !(unsigned int)IsCurrentProcessDwm(a1, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 205);
  }
  v12 = 0LL;
  v6 = 0LL;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 8));
  v8 = 5 * v3;
  v9 = (void **)(a1 + 24 + 40 * v3);
  if ( *v9 )
  {
    v10 = -2147020579;
  }
  else
  {
    v10 = CoreMsgOpenConnection(0LL, a3, v9, v7);
    if ( v10 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 8 * v8 + 56);
      v12 = *(_OWORD *)(a1 + 8 * v8 + 40);
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 8));
  if ( *((_QWORD *)&v12 + 1) && (v12 & 1) != 0 )
  {
    (*((void (__fastcall **)(__int64, __int64))&v12 + 1))(1LL, v6);
  }
  return (unsigned int)v10;
}
