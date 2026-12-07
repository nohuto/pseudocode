/*
 * XREFs of ?MonitorGetColorPipelineState@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_QueryColorSpaceTransformCaps@MonitorGammaState@DxgMonitor@@AEBAJKPEAXPEA_K@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetCachedGammaRampForDiagnostics@MonitorGammaState@DxgMonitor@@QEBAJPEAU_DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorGetColorPipelineState(
        struct HDXGMONITOR__ *a1,
        struct _DISPLAYCONFIG_COLOR_PIPELINE_STATE *a2)
{
  DxgMonitor::MonitorGammaState *v4; // rdi
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[3]; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v13[15]; // [rsp+80h] [rbp-80h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(v11, (__int64)a1);
  if ( v11[0] )
  {
    v4 = *(DxgMonitor::MonitorGammaState **)(v11[0] + 248LL);
    memset(v13, 0, 0xE8uLL);
    DxgMonitor::MonitorGammaState::GetCachedGammaRampForDiagnostics(
      v4,
      (struct _DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA *)v13);
    v5 = 0LL;
    v6 = DWORD1(v13[14]);
    *((_OWORD *)a2 + 2) = v13[12];
    *((_DWORD *)a2 + 5) = v6;
    *((_OWORD *)a2 + 3) = v13[13];
    *((_DWORD *)a2 + 16) = v13[14];
    do
    {
      v7 = 3 * v5;
      *((_DWORD *)a2 + v7 + 18) = *((_DWORD *)v13 + v5);
      *((_DWORD *)a2 + v7 + 19) = *((_DWORD *)&v13[4] + v5);
      v8 = *((_DWORD *)&v13[8] + v5++);
      *((_DWORD *)a2 + v7 + 20) = v8;
    }
    while ( v5 != 16 );
    memset(v12, 0, sizeof(v12));
    v10 = 0LL;
    DxgMonitor::MonitorGammaState::_QueryColorSpaceTransformCaps(v4, 0x40u, v12, &v10);
    v9 = WORD4(v12[1]) & 0x3FF;
    *((_DWORD *)a2 + 7) = (DWORD2(v12[1]) >> 10) & 0x3FF;
    *((_DWORD *)a2 + 6) = v9;
    *((_DWORD *)a2 + 17) = HIDWORD(v12[2]);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v11);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3978;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v11);
    return 3221226021LL;
  }
}
