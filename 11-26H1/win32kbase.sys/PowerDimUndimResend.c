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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _DWORD *v11; // r14
  unsigned int v12; // r15d
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  char Data3; // al
  __int64 v18; // rcx
  __int64 v19; // r8
  __int128 v20; // [rsp+38h] [rbp-69h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v22[96]; // [rsp+68h] [rbp-39h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  memset(ActivityId, 0, 24);
  v9 = 0;
  if ( !*(_WORD *)(W32GetUserSessionState(v5, v4) + 70120) && !*(_DWORD *)(W32GetUserGdiSessionState(v7) + 36) )
  {
    if ( *(_BYTE *)(UserSessionState + 2948)
      || (v11 = (_DWORD *)(UserSessionState + 2912), v12 = *(_DWORD *)(UserSessionState + 2912), v12 == -1) )
    {
      v13 = 0;
      v11 = (_DWORD *)(UserSessionState + 2912);
    }
    else
    {
      v13 = 1;
      v14 = W32GetUserSessionState(v10, v6);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v14 + 58104) + 16LL),
        v12,
        v15,
        v16,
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
    LOBYTE(v18) = ActivityId[0].Data3;
    v20 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(v18, &v20);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v13 && *(_BYTE *)(UserSessionState + 2948) )
    {
      memset(v22, 0, 0x58uLL);
      LOBYTE(v9) = *v11 == *(_DWORD *)(UserSessionState + 2900);
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v22, v9, v19);
      DrvDxgkWriteDiagEntry((__int64)v22);
    }
  }
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v6, v8);
}
