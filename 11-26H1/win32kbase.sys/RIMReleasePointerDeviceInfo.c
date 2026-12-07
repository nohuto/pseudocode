/*
 * XREFs of RIMReleasePointerDeviceInfo
 * Callers:
 *     RIMFreeSpecificDevWorker
 * Callees:
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAssignPreparsedData
 *     rimDestroyDeadzone
 *     RIMFreePointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall RIMReleasePointerDeviceInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r15d
  char v9; // si
  char v10; // r14
  __int64 UserSessionState; // rax
  char *v12; // rcx

  v2 = *(_QWORD *)(a2 + 480);
  if ( !v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2890);
  }
  v8 = RIMAssignPreparsedData(*(_QWORD *)(a2 + 464), a2, v2);
  if ( v8 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v6 = WPP_GLOBAL_Control->Flags[0], (v6 & 1) == 0)
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v6, WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0x26u,
        &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
        v8);
    }
  }
  if ( *(_DWORD *)(v2 + 24) == 5 )
  {
    v12 = *(char **)(a1 + 1048);
    if ( v12 )
    {
      GreDeleteFastMutex(v12);
      *(_QWORD *)(a1 + 1048) = 0LL;
    }
    rimDestroyDeadzone((__int64)v12, (__int64)v5, v7);
  }
  RIMFreePointerDevice(a1, v2);
  *(_QWORD *)(a2 + 480) = 0LL;
}
