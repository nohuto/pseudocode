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
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // di
  char v10; // r14
  char v11; // r12
  __int64 UserSessionState; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  char v15; // bl
  __int64 v16; // rax
  const struct _GUID *v17; // rdx
  DesktopRecalc *v18; // rcx
  const struct _GUID *v19; // r14
  unsigned int v20; // esi
  int v21; // eax
  __int64 v22; // rdx
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // di
  char v25; // r13
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct CMonitorTopology *v29; // rsi
  char v30; // bp
  int v31; // ebx
  __int64 v32; // rax
  const struct _GUID *v33; // r9
  __int64 v34; // rdx
  char v35; // di
  char v36; // bl
  __int64 v37; // rax
  __int64 v38; // [rsp+40h] [rbp-58h]
  _BYTE v39[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v40; // [rsp+58h] [rbp-40h]
  char v42; // [rsp+B8h] [rbp+20h]

  v39[0] = 0;
  v40 = 0LL;
  v6 = a2;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v39, (__int64)a2);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = WPP_GLOBAL_Control;
    v9 = 1;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        4u,
        7u,
        0xACu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        (((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL)) != 0);
    }
    v13 = W32GetUserSessionState(v8, v7);
    if ( *(int *)(v13 + 72544) > 0 )
    {
      *(_BYTE *)(v13 + 72548) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v15,
          *(void **)(v16 + 70528),
          4u,
          7u,
          0xADu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      goto LABEL_56;
    }
    v17 = (const struct _GUID *)(((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL));
    v18 = this;
LABEL_43:
    DesktopRecalc::StartRecalc(v18, v17, 0LL, 0LL);
    goto LABEL_56;
  }
  v19 = 0LL;
  v20 = 0;
  if ( a3 )
  {
    v20 = *(_DWORD *)a3;
    v19 = (const struct _GUID *)((char *)a3 + 4);
  }
  v21 = CRapidHpdInfo::ProcessModeChange(v20, v19, v6);
  if ( v21 == 2 || (v22 = (unsigned int)(v21 - 3), (unsigned int)v22 < 2) )
  {
    InputTraceLogging::DesktopRecalc::RapidHpdModeChange();
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v37 + 70528),
        4u,
        7u,
        0xAEu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v20);
    }
  }
  else
  {
    v23 = WPP_GLOBAL_Control;
    v24 = 1;
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v25,
        v42,
        *(void **)(v26 + 70528),
        4u,
        7u,
        0xAFu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v20,
        v19 != 0LL);
    }
    v29 = CRapidHpdInfo::Cancel((__int64)v23, v22);
    if ( v29 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v28 = WPP_GLOBAL_Control->Flags[0], (v28 & 0x40) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v24 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = *((_DWORD *)v29 + 3);
        v32 = W32GetUserSessionState(v28, v27);
        LODWORD(v38) = v31;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v24,
          v30,
          *(void **)(v32 + 70528),
          4u,
          7u,
          0xB0u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v38);
      }
    }
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v29 )
      {
        CMonitorTopology::Release(v29);
      }
      v18 = this;
      v17 = v19;
      goto LABEL_43;
    }
    if ( v29 )
    {
      v6 = v29;
    }
    DesktopRecalc::StartRecalcOld(this, v6, v19, v33);
    if ( v29 )
    {
      CMonitorTopology::Release(v29);
    }
  }
LABEL_56:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v39);
}
