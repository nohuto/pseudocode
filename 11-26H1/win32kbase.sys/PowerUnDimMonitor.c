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
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // r14d
  int v9; // r15d
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  __int128 v17; // [rsp+38h] [rbp-59h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v19[96]; // [rsp+68h] [rbp-29h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  memset(ActivityId, 0, 24);
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 0;
  ActivityId[0].Data1 = 2;
  if ( !*(_WORD *)(W32GetUserSessionState(v5, v4) + 70120) )
  {
    v8 = *(_DWORD *)(UserSessionState + 2912);
    v9 = *(_DWORD *)(UserSessionState + 2892);
    memset(v19, 0, 0x58uLL);
    if ( v8 == v9 )
    {
      if ( *(_DWORD *)(UserSessionState + 2880) == 1 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v19, 0LL, v7);
      v10 = *(_DWORD *)(UserSessionState + 2916);
      v13 = W32GetUserSessionState(v12, v11);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v13 + 58104) + 16LL),
        v10,
        v14,
        v15,
        (_BYTE *)(UserSessionState + 2948),
        0);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    v17 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(0LL, &v17);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v8 != v9 )
    {
      DrvDxgkWriteDiagEntry((__int64)v19);
      v16 = *(_DWORD *)(UserSessionState + 2916);
      *(_DWORD *)(UserSessionState + 2892) = v16;
      *(_DWORD *)(UserSessionState + 2912) = v16;
    }
  }
LABEL_7:
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v6, v7);
}
