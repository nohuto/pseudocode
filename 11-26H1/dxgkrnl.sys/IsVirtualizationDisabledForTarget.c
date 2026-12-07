/*
 * XREFs of IsVirtualizationDisabledForTarget
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkIsVirtualizationDisabledForTarget
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IsVirtualizationDisabledForTarget(__int64 a1, int a2, bool *a3, bool *a4, bool *a5)
{
  __int64 v7; // rsi
  unsigned int v8; // edx
  MONITOR_MGR *v9; // r10
  __int64 v10; // rdi
  bool v11; // bp
  bool v12; // al
  bool v14; // al
  struct DXGMONITOR *v15; // rdx
  void *v16; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+58h] [rbp-40h]
  __int64 v18; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v19[3]; // [rsp+68h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  if ( !a1 || a2 == -1 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 3232);
  if ( !v7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10237;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The selected adapter is render-only",
      10237LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v7 + 112) )
  {
    v16 = retaddr;
    v17 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v16);
    MONITOR_MGR::_GetMonitorInstance(v9, v8, 1, (struct MONITOR_REF_ACCESSOR *)&v16);
    v10 = v17;
    v18 = v17;
    if ( v17 )
    {
      MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)(v17 + 40));
    }
    v19[0] = retaddr;
    v19[1] = v10;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v19);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v16);
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 863;
    CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v18, v15);
    v10 = v18;
  }
  if ( !v10 )
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
    if ( v18 )
    {
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v18 + 40));
    }
    goto LABEL_22;
  }
  if ( *(_DWORD *)(v10 + 280) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5417;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v10 + 240) + 16LL) || (*(_BYTE *)(v10 + 176) & 0x40) != 0;
  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v10 + 40));
  v18 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
  if ( v18 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v18 + 40));
  }
  if ( !v11 )
  {
LABEL_22:
    *a3 = *(_BYTE *)(v7 + 289) == 0;
    v12 = *(_BYTE *)(v7 + 290) == 0;
    goto LABEL_23;
  }
  *a3 = 1;
  v12 = 1;
LABEL_23:
  *a4 = v12;
  if ( a5 )
  {
    v14 = *a3 || (*(_DWORD *)(v7 + 24) & 0x20) == 0;
    *a5 = v14;
  }
  return 0LL;
}
