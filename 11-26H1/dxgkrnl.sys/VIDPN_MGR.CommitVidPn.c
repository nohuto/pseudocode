/*
 * XREFs of ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ?CacheVidPnToBeComitted@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@IAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@@Z
 *     ?DdiCommitVidPn@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_COMMITVIDPN@@@Z
 *     ?DmmLogCommitVidPnFailedPacket@@YAXPEAU_DXGKARG_COMMITVIDPN@@JW4DXGK_DIAG_COMMIT_VIDPN_STAGE@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?MonitorGetNumConnectedMonitor@@YAJPEAXPEAI@Z
 *     ?MonitorIsUsingSimulatedMonitor@@YAJPEAXPEAE@Z
 */

__int64 __fastcall VIDPN_MGR::CommitVidPn(
        ADAPTER_DISPLAY **this,
        __int64 a2,
        void *const a3,
        unsigned int a4,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a5,
        char a6,
        unsigned int a7,
        const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *a8,
        unsigned __int8 *a9)
{
  __int64 v9; // r12
  char v13; // di
  char v14; // bl
  DXGADAPTER *ContainingAdapter; // rax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdi
  struct DXGADAPTER *v19; // rax
  int v20; // r8d
  struct DXGADAPTER *v21; // rax
  struct DXGADAPTER *v22; // rax
  __int64 v23; // r8
  struct DXGADAPTER *v24; // rax
  int v25; // eax
  struct DXGADAPTER *v26; // rax
  __int64 result; // rax
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v28; // rdi
  int v29; // eax
  unsigned int v30; // ebx
  _DXGKARG_COMMITVIDPN v31; // [rsp+30h] [rbp-20h] BYREF

  v9 = a4;
  if ( a2 == -96 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8530;
  }
  v31.hPrimaryAllocation = a3;
  v13 = a7;
  v31.MonitorConnectivityChecks = D3DKMDT_MCC_UNINITIALIZED;
  v14 = *((_BYTE *)a8 + 4) & 8;
  *((_DWORD *)&v31.Flags + 1) = 0;
  v31.AffectedVidPnSourceId = v9;
  LOBYTE(a7) = 0;
  v31.hFunctionalVidPn = (D3DKMDT_HVIDPN)(a2 & -(__int64)(a2 != -88));
  v31.Flags = (DXGKARG_COMMITVIDPN_FLAGS)(a6 & 1 | (2 * (v13 & 1)));
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
  if ( (int)MonitorIsUsingSimulatedMonitor(ContainingAdapter, (char *)&a7, v16) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 470;
  }
  if ( (_BYTE)a7 || v13 )
  {
    v31.MonitorConnectivityChecks = D3DKMDT_MCC_IGNORE;
  }
  else
  {
    v31.MonitorConnectivityChecks = a5;
  }
  if ( !v14 )
  {
    if ( !this[1] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v17 = ADAPTER_DISPLAY::DdiCommitVidPn(this[1], &v31);
    v18 = v17;
    if ( v17 == -1071774920 || v17 == -1071774976 )
    {
      v21 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
      WdLogSingleEntry3(7LL, a2, v9, (__int64)v21);
      WdLogGlobalForLineNumber = 8573;
      if ( v31.MonitorConnectivityChecks == D3DKMDT_MCC_ENFORCE && a9 )
      {
        *a9 = 1;
      }
      a7 = 0;
      v22 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
      if ( (int)MonitorGetNumConnectedMonitor(v22, &a7, v23) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8590;
      }
      if ( a7 != 1 || v31.MonitorConnectivityChecks != D3DKMDT_MCC_ENFORCE || a6 )
      {
        goto LABEL_16;
      }
      v24 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
      WdLogSingleEntry3(7LL, a2, v9, (__int64)v24);
      WdLogGlobalForLineNumber = 8604;
      v31.MonitorConnectivityChecks = D3DKMDT_MCC_IGNORE;
      if ( !this[1] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      v25 = ADAPTER_DISPLAY::DdiCommitVidPn(this[1], &v31);
      v18 = v25;
      if ( v25 < 0 )
      {
        v26 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
        WdLogSingleEntry4(7LL, a2, v9, (__int64)v26, v18);
        v20 = 2;
        WdLogGlobalForLineNumber = 8614;
        goto LABEL_29;
      }
      DmmLogCommitVidPnFailedPacket((__int64)&v31, v25, 3);
    }
    else if ( v17 < 0 )
    {
      v19 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
      WdLogSingleEntry3(2LL, a2, (__int64)v19, v18);
      WdLogGlobalForLineNumber = 8630;
LABEL_16:
      v20 = 4;
LABEL_29:
      DmmLogCommitVidPnFailedPacket((__int64)&v31, v18, v20);
      return (unsigned int)v18;
    }
  }
  v28 = a8;
  v29 = VIDPN_MGR::CacheVidPnToBeComitted((VIDPN_MGR *)this, (const struct DMMVIDPNSOURCESET **)a2, v9, a8);
  v30 = v29;
  if ( v29 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry4(2LL, a2, v9, (int)(*(_DWORD *)v28 << 28) >> 28, v29);
  result = v30;
  WdLogGlobalForLineNumber = 8648;
  return result;
}
