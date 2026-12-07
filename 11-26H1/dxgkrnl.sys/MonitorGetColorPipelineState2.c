/*
 * XREFs of ?MonitorGetColorPipelineState2@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE_2@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?_QueryColorSpaceTransformCaps@MonitorGammaState@DxgMonitor@@AEBAJKPEAXPEA_K@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetCachedGammaRampForDiagnostics@MonitorGammaState@DxgMonitor@@QEBAJPEAU_DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorGetColorPipelineState2(
        struct HDXGMONITOR__ *a1,
        struct _DISPLAYCONFIG_COLOR_PIPELINE_STATE_2 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // xmm6_4
  unsigned __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v12[3]; // [rsp+30h] [rbp-D8h] BYREF
  _OWORD v13[4]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v14[15]; // [rsp+88h] [rbp-80h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(v12, (__int64)a1);
  if ( v12[0] )
  {
    v4 = *(_QWORD *)(v12[0] + 248LL);
    memset(v14, 0, 0xE8uLL);
    DxgMonitor::MonitorGammaState::GetCachedGammaRampForDiagnostics(
      (DxgMonitor::MonitorGammaState *)v4,
      (struct _DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA *)v14);
    v5 = 0LL;
    v6 = DWORD1(v14[14]);
    *((_OWORD *)a2 + 2) = v14[12];
    *((_DWORD *)a2 + 5) = v6;
    *((_OWORD *)a2 + 3) = v14[13];
    *((_DWORD *)a2 + 16) = v14[14];
    do
    {
      v7 = 3 * v5;
      *((_DWORD *)a2 + v7 + 18) = *((_DWORD *)v14 + v5);
      *((_DWORD *)a2 + v7 + 19) = *((_DWORD *)&v14[4] + v5);
      v8 = *((_DWORD *)&v14[8] + v5++);
      *((_DWORD *)a2 + v7 + 20) = v8;
    }
    while ( v5 != 16 );
    memset(v13, 0, sizeof(v13));
    v11 = 0LL;
    DxgMonitor::MonitorGammaState::_QueryColorSpaceTransformCaps((DxgMonitor::MonitorGammaState *)v4, 0x40u, v13, &v11);
    v9 = WORD4(v13[1]) & 0x3FF;
    *((_DWORD *)a2 + 7) = (DWORD2(v13[1]) >> 10) & 0x3FF;
    *((_DWORD *)a2 + 6) = v9;
    *((_DWORD *)a2 + 17) = HIDWORD(v13[2]);
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v11, (struct DXGFASTMUTEX *)(v4 + 152));
    if ( *(_BYTE *)(v4 + 80) )
    {
      v10 = *(_DWORD *)(v4 + 200);
    }
    else
    {
      v10 = 0;
    }
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v11);
    *((_DWORD *)a2 + 66) = v10;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v12);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4040;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v12);
    return 3221226021LL;
  }
}
