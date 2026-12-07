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
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // r12
  char v14; // al
  int v15; // ebp
  int v16; // edi
  int v17; // esi
  int v18; // ebx
  __int64 UserSessionState; // rax
  const struct tagWND *v20; // rdx
  CMonitorTopology *v21; // rcx
  __int64 v22; // rdx
  const struct CMonitorTopology::MonitorData *v23; // rdi
  __int64 v24; // r8
  __int64 v25; // r9
  const struct tagWND *v26; // rcx
  struct tagRECT v27; // xmm0
  __int128 v28; // xmm0
  int v29; // eax
  int v30; // ecx
  char v31; // di
  __int64 v32; // rbx
  __int64 v33; // rax
  struct tagRECT v34; // xmm6
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  CMonitorTopology *Current; // rax
  const struct tagWND *v40; // rdx
  volatile signed __int32 *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  char v45; // r12
  char v46; // r15
  int v47; // ebp
  int v48; // edi
  int v49; // esi
  int v50; // ebx
  __int64 v51; // rax
  char v52; // [rsp+70h] [rbp-78h]
  struct tagRECT v53; // [rsp+80h] [rbp-68h] BYREF
  struct tagRECT v54; // [rsp+90h] [rbp-58h] BYREF
  char v57; // [rsp+120h] [rbp+38h]

  v7 = a3;
  if ( a7 && DesktopRecalcSettings::RestoreStateSettingEnabled((DesktopRecalcSettings *)a1) )
  {
    if ( CRecalcProp::ShouldMigrateFromAnchor((const struct tagWND **)a1) )
    {
      v13 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (LOBYTE(v10) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v10) = 0;
      }
      v52 = v10;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v14 = 0;
      }
      v57 = v14;
      if ( (_BYTE)v10 || v14 )
      {
        v15 = *(_DWORD *)(a1 + 64);
        v16 = *(_DWORD *)(a1 + 72);
        v17 = *(_DWORD *)(a1 + 60);
        v18 = *(_DWORD *)(a1 + 68);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v52,
          v57,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x7Cu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v17,
          v15,
          v18,
          v16,
          v18 - v17,
          v16 - v15);
        v7 = a3;
      }
      v20 = *(const struct tagWND **)(a1 + 16);
      v21 = *(CMonitorTopology **)(a1 + 80);
      v53 = *(struct tagRECT *)(a1 + 60);
      v23 = CMonitorTopology::MonitorDataFromRect(v21, v20, &v53);
      if ( v23 )
      {
        v26 = *(const struct tagWND **)(a1 + 16);
        *a4 = 6;
        if ( IsArranged(v26) )
        {
          CMonitorTopology::MonitorData::LogicalWorkArea(*v7, &v53, *(const struct tagWND **)(a1 + 16));
          v27 = v53;
          *(_DWORD *)(a2 + 4) |= 0x40000u;
          *(struct tagRECT *)(a2 + 152) = v27;
        }
        v28 = *(_OWORD *)(a1 + 60);
        *(_DWORD *)a2 |= 0x40u;
        *v7 = v23;
        *(_OWORD *)(a2 + 44) = v28;
        v29 = *((unsigned __int16 *)v23 + 20);
        *(_DWORD *)(a2 + 4) |= 0x100u;
        *(_DWORD *)(a2 + 96) = v29;
        v30 = *((_DWORD *)a5 + 6);
        *(_DWORD *)a2 |= 0x20u;
        *(_DWORD *)(a2 + 40) = v30;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v13 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = **(_QWORD **)(a1 + 16);
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v24, v25);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v13,
            v31,
            *(void **)(v33 + 70528),
            2u,
            7u,
            0x7Du,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v32);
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
      v34 = *CRecalcState::GetRestoreRect(&v54, *(const struct tagWND **)(a1 + 16));
      Current = CTopologyManager::GetCurrent(v36, v35, v37, v38);
      v40 = *(const struct tagWND **)(a1 + 16);
      *(_QWORD *)&v53.left = Current;
      v41 = (volatile signed __int32 *)Current;
      v54 = v34;
      if ( CMonitorTopology::MonitorDataFromRect(Current, v40, &v54) )
      {
        *(_QWORD *)(a1 + 80) = v41;
        v45 = 1;
        _InterlockedAdd(v41, 1u);
        *(struct tagRECT *)(a1 + 60) = v34;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v46 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v45 = 0;
        }
        if ( v46 || v45 )
        {
          v47 = *(_DWORD *)(a1 + 64);
          v48 = *(_DWORD *)(a1 + 72);
          v49 = *(_DWORD *)(a1 + 60);
          v50 = *(_DWORD *)(a1 + 68);
          v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v43, v44);
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v46,
            v45,
            *(void **)(v51 + 70528),
            5u,
            7u,
            0x7Bu,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v49,
            v47,
            v50,
            v48,
            v50 - v49,
            v48 - v47);
        }
      }
      CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)&v53);
    }
  }
}
