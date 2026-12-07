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

void __fastcall DesktopRecalc::OnWorkAreaChanged(
        DesktopRecalc *this,
        struct CMonitorTopology *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  __int64 v6; // r8
  char v7; // di
  char v8; // bl
  char v9; // si
  __int64 UserSessionState; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // r8
  char v17; // bl
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  ULONG v23; // ecx
  struct CMonitorTopology *v24; // rsi
  __int64 v25; // r8
  char v26; // bp
  int v27; // ebx
  __int64 v28; // rax
  int v29; // edx
  ULONG v30; // ecx
  struct CMonitorTopology *v31; // rsi
  __int64 v32; // r8
  const struct _GUID *v33; // r9
  char v34; // bp
  int v35; // ebx
  __int64 v36; // rax
  _BYTE v37[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v38; // [rsp+58h] [rbp-10h]

  v37[0] = 0;
  v38 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v37, (__int64)a2, a3, a4);
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v5, (_DWORD)WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0xA8u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = W32GetUserSessionState(v12, v11, v13);
    if ( *(int *)(v14 + 72544) > 0 )
    {
      *(_BYTE *)(v14 + 72548) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v17,
          *(void **)(v18 + 70528),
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
    v24 = CRapidHpdInfo::Cancel(v20, v19, v21, v22);
    if ( v24 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v23 = WPP_GLOBAL_Control->Flags[0], (v23 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *((_DWORD *)v24 + 3);
        v28 = W32GetUserSessionState(v23, (_DWORD)WPP_GLOBAL_Control, v25);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v26,
          *(void **)(v28 + 70528),
          4u,
          7u,
          0xAAu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v27);
      }
      CMonitorTopology::Release(v24);
    }
    goto LABEL_28;
  }
  v31 = CRapidHpdInfo::Cancel(v20, v19, v21, v22);
  if ( v31 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v30 = WPP_GLOBAL_Control->Flags[0], (v30 & 0x40) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = *((_DWORD *)v31 + 3);
      v36 = W32GetUserSessionState(v30, v29, v32);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v34,
        *(void **)(v36 + 70528),
        4u,
        7u,
        0xABu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v35);
    }
    this = v31;
  }
  DesktopRecalc::StartRecalcOld(0LL, this, 0LL, v33);
  if ( v31 )
  {
    CMonitorTopology::Release(v31);
  }
LABEL_40:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v37);
}
