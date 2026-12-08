/*
 * XREFs of PowerDimMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     DrvDxgkWriteDiagEntry
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerDimMonitor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // eax
  char v9; // r14
  __int64 v10; // r8
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int128 v19; // [rsp+38h] [rbp-49h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v21[96]; // [rsp+68h] [rbp-19h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  memset(ActivityId, 0, 24);
  ActivityId[0].Data1 = 1;
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 1;
  if ( !*(_WORD *)(W32GetUserSessionState(v5, v4) + 70120) )
  {
    v8 = *(_DWORD *)(UserSessionState + 2900);
    v9 = 1;
    if ( *(_DWORD *)(UserSessionState + 2912) == v8 || v8 >= *(_DWORD *)(UserSessionState + 2892) )
    {
      v9 = 0;
    }
    memset(v21, 0, 0x58uLL);
    if ( v9 )
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v21, 1LL, v10);
      v11 = *(_DWORD *)(UserSessionState + 2932);
      v14 = W32GetUserSessionState(v13, v12);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v14 + 58104) + 16LL),
        v11,
        v15,
        v16,
        (_BYTE *)(UserSessionState + 2948),
        0);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    LOBYTE(v17) = 1;
    v19 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(v17, &v19);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v9 )
    {
      DrvDxgkWriteDiagEntry((__int64)v21);
      v18 = *(_DWORD *)(UserSessionState + 2932);
      *(_DWORD *)(UserSessionState + 2900) = v18;
      *(_DWORD *)(UserSessionState + 2912) = v18;
    }
  }
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v6, v7);
}
