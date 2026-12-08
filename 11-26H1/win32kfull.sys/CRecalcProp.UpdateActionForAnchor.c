/*
 * XREFs of ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 * Callers:
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::UpdateActionForAnchor(
        __int64 a1,
        __int64 a2,
        CMonitorTopology::MonitorData **a3,
        _DWORD *a4,
        struct CRecalcState *a5,
        int a6,
        char a7)
{
  CMonitorTopology::MonitorData **v7; // rbp
  __int64 v10; // rdx
  char v11; // r12
  char v12; // al
  int v13; // ebp
  int v14; // edi
  int v15; // esi
  int v16; // ebx
  __int64 UserSessionState; // rax
  const struct tagWND *v18; // rdx
  CMonitorTopology *v19; // rcx
  __int64 v20; // rdx
  const struct CMonitorTopology::MonitorData *v21; // rdi
  const struct tagWND *v22; // rcx
  struct tagRECT v23; // xmm0
  __int128 v24; // xmm0
  int v25; // eax
  int v26; // ecx
  char v27; // di
  __int64 v28; // rbx
  __int64 v29; // rax
  struct tagRECT v30; // xmm6
  __int64 v31; // rdx
  __int64 v32; // rcx
  CMonitorTopology *Current; // rax
  const struct tagWND *v34; // rdx
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rdx
  char v37; // r12
  char v38; // r15
  int v39; // ebp
  int v40; // edi
  int v41; // esi
  int v42; // ebx
  __int64 v43; // rax
  char v44; // [rsp+70h] [rbp-78h]
  struct tagRECT v45; // [rsp+80h] [rbp-68h] BYREF
  struct tagRECT v46; // [rsp+90h] [rbp-58h] BYREF
  char v49; // [rsp+120h] [rbp+38h]

  v7 = a3;
  if ( a7 && DesktopRecalcSettings::RestoreStateSettingEnabled((DesktopRecalcSettings *)a1) )
  {
    if ( CRecalcProp::ShouldMigrateFromAnchor((const struct tagWND **)a1) )
    {
      v11 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (LOBYTE(v10) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v10) = 0;
      }
      v44 = v10;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v12 = 0;
      }
      v49 = v12;
      if ( (_BYTE)v10 || v12 )
      {
        v13 = *(_DWORD *)(a1 + 64);
        v14 = *(_DWORD *)(a1 + 72);
        v15 = *(_DWORD *)(a1 + 60);
        v16 = *(_DWORD *)(a1 + 68);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v44,
          v49,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x7Cu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v15,
          v13,
          v16,
          v14,
          v16 - v15,
          v14 - v13);
        v7 = a3;
      }
      v18 = *(const struct tagWND **)(a1 + 16);
      v19 = *(CMonitorTopology **)(a1 + 80);
      v45 = *(struct tagRECT *)(a1 + 60);
      v21 = CMonitorTopology::MonitorDataFromRect(v19, v18, &v45);
      if ( v21 )
      {
        v22 = *(const struct tagWND **)(a1 + 16);
        *a4 = 6;
        if ( IsArranged(v22) )
        {
          CMonitorTopology::MonitorData::LogicalWorkArea(*v7, &v45, *(const struct tagWND **)(a1 + 16));
          v23 = v45;
          *(_DWORD *)(a2 + 4) |= 0x40000u;
          *(struct tagRECT *)(a2 + 152) = v23;
        }
        v24 = *(_OWORD *)(a1 + 60);
        *(_DWORD *)a2 |= 0x40u;
        *v7 = v21;
        *(_OWORD *)(a2 + 44) = v24;
        v25 = *((unsigned __int16 *)v21 + 20);
        *(_DWORD *)(a2 + 4) |= 0x100u;
        *(_DWORD *)(a2 + 96) = v25;
        v26 = *((_DWORD *)a5 + 6);
        *(_DWORD *)a2 |= 0x20u;
        *(_DWORD *)(a2 + 40) = v26;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v11 = 0;
        }
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = **(_QWORD **)(a1 + 16);
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v11,
            v27,
            *(void **)(v29 + 70528),
            2u,
            7u,
            0x7Du,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v28);
        }
      }
    }
    else
    {
      CRecalcProp::SetAnchorPosition((CRecalcProp *)a1, (volatile signed __int32 **)a5);
    }
  }
  else
  {
    CRecalcProp::ClearAnchorPosition((CRecalcProp *)a1);
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && !a7 && a6 == 3 )
    {
      v30 = *CRecalcState::GetRestoreRect(&v46, *(const struct tagWND **)(a1 + 16));
      Current = CTopologyManager::GetCurrent(v32, v31);
      v34 = *(const struct tagWND **)(a1 + 16);
      *(_QWORD *)&v45.left = Current;
      v35 = (volatile signed __int32 *)Current;
      v46 = v30;
      if ( CMonitorTopology::MonitorDataFromRect(Current, v34, &v46) )
      {
        *(_QWORD *)(a1 + 80) = v35;
        v37 = 1;
        _InterlockedAdd(v35, 1u);
        *(struct tagRECT *)(a1 + 60) = v30;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v38 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v37 = 0;
        }
        if ( v38 || v37 )
        {
          v39 = *(_DWORD *)(a1 + 64);
          v40 = *(_DWORD *)(a1 + 72);
          v41 = *(_DWORD *)(a1 + 60);
          v42 = *(_DWORD *)(a1 + 68);
          v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v38,
            v37,
            *(void **)(v43 + 70528),
            5u,
            7u,
            0x7Bu,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v41,
            v39,
            v42,
            v40,
            v42 - v41,
            v40 - v39);
        }
      }
      CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)&v45);
    }
  }
}
