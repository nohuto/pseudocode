/*
 * XREFs of PowerDimUndimResend
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     DrvDxgkWriteDiagEntry
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerDimUndimResend(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rcx
  _DWORD *v12; // r14
  unsigned int v13; // r15d
  char v14; // r12
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  char Data3; // al
  __int64 v19; // rcx
  __int64 v20; // r8
  __int128 v21; // [rsp+38h] [rbp-69h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v23[96]; // [rsp+68h] [rbp-39h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  memset(ActivityId, 0, 24);
  v10 = 0;
  if ( !*(_WORD *)(W32GetUserSessionState(v5, v4, v6) + 70120) && !*(_DWORD *)(W32GetUserGdiSessionState(v8) + 36) )
  {
    if ( *(_BYTE *)(UserSessionState + 2948)
      || (v12 = (_DWORD *)(UserSessionState + 2912), v13 = *(_DWORD *)(UserSessionState + 2912), v13 == -1) )
    {
      v14 = 0;
      v12 = (_DWORD *)(UserSessionState + 2912);
    }
    else
    {
      v14 = 1;
      v15 = W32GetUserSessionState(v11, v7, v9);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v15 + 58104) + 16LL),
        v13,
        v16,
        v17,
        (_BYTE *)(UserSessionState + 2948),
        1);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    Data3 = ActivityId[0].Data3;
    if ( *(_DWORD *)(UserSessionState + 2880) == 2 )
    {
      Data3 = 1;
    }
    LOBYTE(ActivityId[0].Data3) = Data3;
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    LOBYTE(v19) = ActivityId[0].Data3;
    v21 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(v19, &v21);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v14 && *(_BYTE *)(UserSessionState + 2948) )
    {
      memset(v23, 0, 0x58uLL);
      LOBYTE(v10) = *v12 == *(_DWORD *)(UserSessionState + 2900);
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v23, v10, v20);
      DrvDxgkWriteDiagEntry((__int64)v23);
    }
  }
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v7, v9);
}
