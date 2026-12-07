/*
 * XREFs of RIMDirectStopDeviceClassNotifications
 * Callers:
 *     ?HandleRemoteLocalDeviceDetached@CBaseInput@@AEAAJXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnRegisterForInputDeviceTypeClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDirectStopDeviceClassNotifications(char *a1)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  int v6; // edi
  PVOID v7; // rbx
  unsigned int i; // esi
  int v9; // eax
  char v10; // bl
  char v11; // si
  __int64 v12; // rax
  PVOID Object; // [rsp+88h] [rbp+10h] BYREF

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x6Du,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v6 = RawInputManagerObjectResolveHandle(a1, 3u, 0, &Object);
  if ( v6 >= 0 )
  {
    v7 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v7 + 81) )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3366);
    }
    for ( i = 0; i <= 2; ++i )
    {
      v9 = RIMUnRegisterForInputDeviceTypeClassNotifications((__int64)v7, i);
      v6 = v9;
    }
    RIMUnlockExclusive((unsigned __int64 *)v7 + 13);
    ObfDereferenceObject(v7);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v12 + 20504),
      4u,
      1u,
      0x6Eu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v6);
  }
  return (unsigned int)v6;
}
