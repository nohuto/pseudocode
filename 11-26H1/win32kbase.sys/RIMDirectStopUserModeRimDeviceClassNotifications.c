/*
 * XREFs of RIMDirectStopUserModeRimDeviceClassNotifications
 * Callers:
 *     ?HandleTSRequestForUserModeRimDevices@CHidInput@@EEAAXW4InputTSRequest@@@Z
 * Callees:
 *     _lambda_6a291fe8ddf81dea80b34780ec0a2dc2_::operator_void_(__cdecl_)(RawInputManagerObject___void__)
 *     RIMSyncWalkRimObjList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMDirectStopUserModeRimDeviceClassNotifications(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v4; // di
  __int64 (__fastcall *v5)(); // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // bl
  char v9; // di
  __int64 v10; // rax
  __int64 UserSessionState; // rax

  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x73u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v5 = lambda_6a291fe8ddf81dea80b34780ec0a2dc2_::operator_void____cdecl___RawInputManagerObject___void___();
  RIMSyncWalkRimObjList(0LL, 0LL, (void (__fastcall *)(unsigned __int64 *, __int64))v5);
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v10 + 20504),
      4u,
      1u,
      0x75u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
}
