/*
 * XREFs of ?Initialize@VIDPNTARGETINFO@@QEAAJPEAVDXGADAPTER@@PEBVDMMVIDEOPRESENTTARGET@@@Z
 * Callers:
 *     ?AddVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?GetCachedGammaRampForDiagnostics@MonitorGammaState@DxgMonitor@@QEBAJPEAU_DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?MonitorGetLidStateFromMonitor@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDPNTARGETINFO::Initialize(
        VIDPNTARGETINFO *this,
        struct DXGADAPTER *a2,
        const struct DMMVIDEOPRESENTTARGET *a3)
{
  unsigned __int8 IsMonitorConnected; // al
  int v7; // edx
  bool v8; // al
  struct HDXGMONITOR__ *v9; // rcx
  __int64 v10; // rdx
  struct _DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA *v11; // rdi
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int8 v14; // [rsp+88h] [rbp+10h] BYREF
  bool v15; // [rsp+98h] [rbp+20h] BYREF

  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1698;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1698LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_DWORD *)this = *((_DWORD *)a3 + 6);
  IsMonitorConnected = DMMVIDEOPRESENTTARGET::IsMonitorConnected(a3, (VIDPNTARGETINFO *)((char *)this + 8));
  v7 = *(_DWORD *)this;
  v14 = 0;
  *((_BYTE *)this + 4) = IsMonitorConnected != 0;
  *((_DWORD *)this + 3) = *((_DWORD *)a3 + 23);
  DmmIsTargetInClientVidPnTopology(a2, v7, &v14);
  *((_BYTE *)this + 5) = v14 != 0;
  v8 = IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)a3 + 20));
  *((_BYTE *)this + 6) = v8;
  if ( v8 )
  {
    v9 = (struct HDXGMONITOR__ *)*((_QWORD *)a3 + 14);
    v15 = 0;
    if ( (int)MonitorGetLidStateFromMonitor(v9, &v15) >= 0 )
    {
      *((_BYTE *)this + 7) = v15;
    }
  }
  v10 = *((_QWORD *)a3 + 14);
  if ( v10 )
  {
    v11 = (VIDPNTARGETINFO *)((char *)this + 16);
    if ( v11 )
    {
      MONITOR_MGR::AcquireMonitorShared(v13, v10);
      if ( v13[0] )
      {
        DxgMonitor::MonitorGammaState::GetCachedGammaRampForDiagnostics(
          *(DxgMonitor::MonitorGammaState **)(v13[0] + 248LL),
          v11);
      }
      else
      {
        WdLogSingleEntry1(2LL, -1073741275LL);
        WdLogGlobalForLineNumber = 3196;
      }
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v13);
    }
  }
  return 0LL;
}
