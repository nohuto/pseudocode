/*
 * XREFs of ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall DesktopRecalc::OnWorkAreaChanged(DesktopRecalc *this, struct CMonitorTopology *a2)
{
  __int64 v3; // rcx
  char v4; // di
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct CMonitorTopology *v17; // rsi
  char v18; // bp
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct CMonitorTopology *v23; // rsi
  const struct _GUID *v24; // r9
  char v25; // bp
  int v26; // ebx
  __int64 v27; // rax
  _BYTE v28[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v29; // [rsp+58h] [rbp-10h]

  v28[0] = 0;
  v29 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v28, (__int64)a2);
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0xA8u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = W32GetUserSessionState(v9, v8);
    if ( *(int *)(v10 + 72544) > 0 )
    {
      *(_BYTE *)(v10 + 72548) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v12,
          *(void **)(v13 + 70528),
          4u,
          7u,
          0xA9u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      goto LABEL_40;
    }
LABEL_28:
    DesktopRecalc::StartRecalc(0LL, 0LL, 0LL, 0LL);
    goto LABEL_40;
  }
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = CRapidHpdInfo::Cancel(v15, v14);
    if ( v17 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v16 = WPP_GLOBAL_Control->Flags[0], (v16 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *((_DWORD *)v17 + 3);
        v20 = W32GetUserSessionState(v16, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          v18,
          *(void **)(v20 + 70528),
          4u,
          7u,
          0xAAu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v19);
      }
      CMonitorTopology::Release(v17);
    }
    goto LABEL_28;
  }
  v23 = CRapidHpdInfo::Cancel(v15, v14);
  if ( v23 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v22 = WPP_GLOBAL_Control->Flags[0], (v22 & 0x40) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *((_DWORD *)v23 + 3);
      v27 = W32GetUserSessionState(v22, v21);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v25,
        *(void **)(v27 + 70528),
        4u,
        7u,
        0xABu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v26);
    }
    this = v23;
  }
  DesktopRecalc::StartRecalcOld(0LL, this, 0LL, v24);
  if ( v23 )
  {
    CMonitorTopology::Release(v23);
  }
LABEL_40:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
}
