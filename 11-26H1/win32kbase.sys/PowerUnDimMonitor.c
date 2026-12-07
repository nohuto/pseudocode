/*
 * XREFs of PowerUnDimMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOnMonitor
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     DrvDxgkWriteDiagEntry
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerUnDimMonitor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r14d
  int v10; // r15d
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int128 v19; // [rsp+38h] [rbp-59h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v21[96]; // [rsp+68h] [rbp-29h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  memset(ActivityId, 0, 24);
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 0;
  ActivityId[0].Data1 = 2;
  if ( !*(_WORD *)(W32GetUserSessionState(v5, v4, v6) + 70120) )
  {
    v9 = *(_DWORD *)(UserSessionState + 2912);
    v10 = *(_DWORD *)(UserSessionState + 2892);
    memset(v21, 0, 0x58uLL);
    if ( v9 == v10 )
    {
      if ( *(_DWORD *)(UserSessionState + 2880) == 1 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v21, 0LL, v8);
      v11 = *(_DWORD *)(UserSessionState + 2916);
      v15 = W32GetUserSessionState(v13, v12, v14);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v15 + 58104) + 16LL),
        v11,
        v16,
        v17,
        (_BYTE *)(UserSessionState + 2948),
        0);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    v19 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(0LL, &v19);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v9 != v10 )
    {
      DrvDxgkWriteDiagEntry((__int64)v21);
      v18 = *(_DWORD *)(UserSessionState + 2916);
      *(_DWORD *)(UserSessionState + 2892) = v18;
      *(_DWORD *)(UserSessionState + 2912) = v18;
    }
  }
LABEL_7:
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v7, v8);
}
