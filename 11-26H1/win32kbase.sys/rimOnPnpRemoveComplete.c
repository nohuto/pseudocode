/*
 * XREFs of rimOnPnpRemoveComplete
 * Callers:
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDoOnPnpNotification
 *     RIMOnPnpNotification
 *     RIMUnregisterForInput
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCloseDev
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall rimOnPnpRemoveComplete(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  unsigned __int32 v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  void *v11; // rcx
  unsigned __int32 v12; // esi
  NTSTATUS v13; // eax
  void *v14; // rcx
  unsigned int v15; // eax
  char v16; // di
  char v17; // bp
  __int64 v19; // rax
  char v20; // di
  char v21; // si
  __int64 v22; // rax

  if ( (*(_DWORD *)(a2 + 168) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 731);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 732);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x1Cu,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  *(_DWORD *)(a2 + 168) &= ~8u;
  if ( (*(_DWORD *)(a2 + 168) & 0x40) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a3);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 20504),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        a2,
        0);
    }
    return 0LL;
  }
  else
  {
    v8 = RIMCloseDev(a2);
    v11 = *(void **)(a2 + 232);
    v12 = v8;
    if ( v11 )
    {
      v13 = IoUnregisterPlugPlayNotification(v11);
      *(_DWORD *)(a2 + 184) &= ~0x20u;
      v12 = v13;
      v14 = *(void **)(a2 + 32);
      v15 = *(_DWORD *)(a2 + 168) & 0xFFFFFB7F | 0x400;
      *(_QWORD *)(a2 + 232) = 0LL;
      *(_DWORD *)(a2 + 168) = v15;
      ObfDereferenceObject(v14);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v19 + 20504),
        4u,
        1u,
        0x1Eu,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        a2,
        v12);
    }
    return v12;
  }
}
