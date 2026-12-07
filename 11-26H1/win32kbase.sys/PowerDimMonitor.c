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
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // eax
  char v10; // r14
  __int64 v11; // r8
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // eax
  __int128 v21; // [rsp+38h] [rbp-49h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v23[96]; // [rsp+68h] [rbp-19h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  memset(ActivityId, 0, 24);
  ActivityId[0].Data1 = 1;
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 1;
  if ( !*(_WORD *)(W32GetUserSessionState(v5, v4, v6) + 70120) )
  {
    v9 = *(_DWORD *)(UserSessionState + 2900);
    v10 = 1;
    if ( *(_DWORD *)(UserSessionState + 2912) == v9 || v9 >= *(_DWORD *)(UserSessionState + 2892) )
    {
      v10 = 0;
    }
    memset(v23, 0, 0x58uLL);
    if ( v10 )
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v23, 1LL, v11);
      v12 = *(_DWORD *)(UserSessionState + 2932);
      v16 = W32GetUserSessionState(v14, v13, v15);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v16 + 58104) + 16LL),
        v12,
        v17,
        v18,
        (_BYTE *)(UserSessionState + 2948),
        0);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    LOBYTE(v19) = 1;
    v21 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(v19, &v21);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v10 )
    {
      DrvDxgkWriteDiagEntry((__int64)v23);
      v20 = *(_DWORD *)(UserSessionState + 2932);
      *(_DWORD *)(UserSessionState + 2900) = v20;
      *(_DWORD *)(UserSessionState + 2912) = v20;
    }
  }
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v7, v8);
}
