/*
 * XREFs of ?GetMonitorIdFromTargetId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG@Z
 * Callers:
 *     ?AppendMonitorId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG2@Z
 * Callees:
 *     ?GetConnectedMonitorHandle@VIDPN_MGR@@QEAAJIPEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?ReleaseMonitorHandle@VIDPN_MGR@@QEAAJPEAUHDXGMONITOR__@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::GetMonitorIdFromTargetId(
        DpiPersistence *this,
        unsigned int *a2,
        struct _LUID *a3,
        struct VIDPN_MGR *a4,
        unsigned __int16 *a5)
{
  __int64 v6; // rbx
  int v8; // r14d
  int ConnectedMonitorHandle; // eax
  __int64 v10; // rsi
  int v11; // edx
  struct HDXGMONITOR__ *v12; // r14
  int v13; // eax
  __int64 v14; // r15
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+40h] [rbp-58h]
  struct HDXGMONITOR__ *v22; // [rsp+50h] [rbp-48h] BYREF

  v6 = (unsigned int)this;
  v8 = (unsigned __int16)a4;
  v22 = 0LL;
  ConnectedMonitorHandle = VIDPN_MGR::GetConnectedMonitorHandle((VIDPN_MGR *)a3, (unsigned int)this, &v22);
  v10 = ConnectedMonitorHandle;
  if ( ConnectedMonitorHandle < 0 )
  {
    WdLogSingleEntry4(2LL, ConnectedMonitorHandle, v6, (int)a2[1], *a2);
    v17 = *a2;
    v16 = (int)a2[1];
    WdLogGlobalForLineNumber = 100;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to retrieve monitor handle. (Status = 0x%I64x, i_VidPnTargetId = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x)",
      v10,
      v6,
      v16,
      v17,
      0LL);
    return (unsigned int)v10;
  }
  v11 = v8;
  v12 = v22;
  LODWORD(v10) = MonitorGetCCDMonitorID(v22, v11, a5);
  if ( (_DWORD)v10 == -2147483643 )
  {
    LODWORD(v10) = -1073741789;
  }
  v13 = VIDPN_MGR::ReleaseMonitorHandle((VIDPN_MGR *)a3, v12);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( (int)v10 < 0 )
    {
      WdLogSingleEntry5(2LL, (int)v10, v6, (__int64)v12, (int)a2[1], *a2);
      v21 = *a2;
      v19 = (int)a2[1];
      WdLogGlobalForLineNumber = 134;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get monitor Id. (Status = 0x%I64x, i_VidPnTargetId = 0x%I64x, MonitorHandle = 0x%I64x, i_AdapterLuid ="
         " 0x%I64x%08I64x)",
        (int)v10,
        v6,
        (__int64)v12,
        v19,
        v21);
    }
    return (unsigned int)v10;
  }
  WdLogSingleEntry5(1LL, v13, v6, (__int64)v12, (int)a2[1], *a2);
  v20 = *a2;
  v18 = (int)a2[1];
  WdLogGlobalForLineNumber = 122;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"Failed to release monitor handle. (_Status = 0x%I64x, i_VidPnTargetId = 0x%I64x, MonitorHandle = 0x%I64x, i_AdapterL"
     "uid = 0x%I64x%08I64x)",
    v14,
    v6,
    (__int64)v12,
    v18,
    v20);
  return (unsigned int)v14;
}
