/*
 * XREFs of ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 * Callers:
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 *     ?RapidHpdModeChange@DesktopRecalc@InputTraceLogging@@SAXH@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall DesktopRecalc::OnMonitorRectsChanged(
        DesktopRecalc *this,
        struct tagWINDOWSTATION *a2,
        struct CMonitorTopology *a3,
        struct _DXGK_SET_DISPLAY_CONFIG_PARAMS_EX *a4)
{
  struct CMonitorTopology *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // di
  char v12; // r14
  char v13; // r12
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // bl
  __int64 v20; // rax
  const struct _GUID *v21; // rdx
  DesktopRecalc *v22; // rcx
  const struct _GUID *v23; // r14
  unsigned int v24; // esi
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // di
  char v31; // r13
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  struct CMonitorTopology *v35; // rsi
  __int64 v36; // r8
  __int64 v37; // r9
  char v38; // bp
  int v39; // ebx
  __int64 v40; // rax
  const struct _GUID *v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  char v45; // di
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // [rsp+40h] [rbp-58h]
  _BYTE v49[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v50; // [rsp+58h] [rbp-40h]
  char v52; // [rsp+B8h] [rbp+20h]

  v49[0] = 0;
  v50 = 0LL;
  v6 = a2;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v49, (__int64)a2, (__int64)a3, (__int64)a4);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = WPP_GLOBAL_Control;
    v11 = 1;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        4u,
        7u,
        0xACu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        (((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL)) != 0);
    }
    v15 = W32GetUserSessionState(v10, v7, v8, v9);
    if ( *(int *)(v15 + 72544) > 0 )
    {
      *(_BYTE *)(v15 + 72548) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v19,
          *(void **)(v20 + 70528),
          4u,
          7u,
          0xADu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      goto LABEL_56;
    }
    v21 = (const struct _GUID *)(((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL));
    v22 = this;
LABEL_43:
    DesktopRecalc::StartRecalc(v22, v21, 0LL, 0LL);
    goto LABEL_56;
  }
  v23 = 0LL;
  v24 = 0;
  if ( a3 )
  {
    v24 = *(_DWORD *)a3;
    v23 = (const struct _GUID *)((char *)a3 + 4);
  }
  v25 = CRapidHpdInfo::ProcessModeChange(v24, v23, v6, v9);
  if ( v25 == 2 || (v28 = (unsigned int)(v25 - 3), (unsigned int)v28 < 2) )
  {
    InputTraceLogging::DesktopRecalc::RapidHpdModeChange();
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v43, v44);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 70528),
        4u,
        7u,
        0xAEu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v24);
    }
  }
  else
  {
    v29 = WPP_GLOBAL_Control;
    v30 = 1;
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v26, v27);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v31,
        v52,
        *(void **)(v32 + 70528),
        4u,
        7u,
        0xAFu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v24,
        v23 != 0LL);
    }
    v35 = CRapidHpdInfo::Cancel((__int64)v29, v28, v26, v27);
    if ( v35 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v34 = WPP_GLOBAL_Control->Flags[0], (v34 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v30 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = *((_DWORD *)v35 + 3);
        v40 = W32GetUserSessionState(v34, v33, v36, v37);
        LODWORD(v48) = v39;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v30,
          v38,
          *(void **)(v40 + 70528),
          4u,
          7u,
          0xB0u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v48);
      }
    }
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v35 )
      {
        CMonitorTopology::Release(v35);
      }
      v22 = this;
      v21 = v23;
      goto LABEL_43;
    }
    if ( v35 )
    {
      v6 = v35;
    }
    DesktopRecalc::StartRecalcOld(this, v6, v23, v41);
    if ( v35 )
    {
      CMonitorTopology::Release(v35);
    }
  }
LABEL_56:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v49);
}
