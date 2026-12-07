/*
 * XREFs of ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetLastInterceptedTopology@DesktopRecalc@@YAPEAVCMonitorTopology@@PEAUtagWND@@@Z
 *     ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall GetActionTopology(
        const struct _WINDOW_ACTION *a1,
        struct tagWND *a2,
        struct tagWND *a3,
        struct CMonitorTopology **a4)
{
  WINDOW_ACTION_KINDS kinds; // eax
  struct CMonitorTopology *v5; // rdi
  char v7; // bp
  const struct _WINDOW_ACTION *v8; // rsi
  char v9; // bl
  char v10; // di
  void *v11; // r9
  struct CMonitorTopology *LastInterceptedTopology; // rax
  char v13; // bl
  char v14; // di
  void *v15; // r9
  UINT monitorTopologyId; // r14d
  char v17; // bl
  char v18; // di
  __int64 UserSessionState; // rax
  char v20; // bl
  char v21; // di
  void *v22; // r9
  char v23; // bl
  char v24; // di
  void *v25; // r9
  char v26; // bl
  char v27; // di
  void *v28; // r9
  char v30; // bl
  bool v31; // al
  struct CMonitorTopology *Current; // rax
  int v33; // edx
  __int64 v34; // r8
  bool v35; // zf
  int v36; // ebp
  UINT v37; // esi
  char v38; // di
  __int64 v39; // rax
  CMonitorTopology *v40; // [rsp+70h] [rbp+8h] BYREF

  kinds = a1->kinds;
  v5 = 0LL;
  v7 = (char)a2;
  v8 = a1;
  if ( (a1->kinds & 0x200) != 0 )
  {
    a1 = (const struct _WINDOW_ACTION *)a1->monitorTopologyId;
    if ( !(_DWORD)a1 && (kinds & 0xFFFFFDFF) != 0 )
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          v11,
          3u,
          4u,
          0x63u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    if ( (_BYTE)a2 )
    {
      if ( (_DWORD)a1 )
      {
        LastInterceptedTopology = DesktopRecalc::GetLastInterceptedTopology(a3, a2, (__int64)a3, (__int64)a4);
        v5 = LastInterceptedTopology;
        if ( !LastInterceptedTopology )
        {
          v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              v15,
              3u,
              4u,
              0x64u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
        monitorTopologyId = v8->monitorTopologyId;
        if ( *((_DWORD *)LastInterceptedTopology + 3) != monitorTopologyId )
        {
          v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v17,
              v18,
              *(void **)(UserSessionState + 70528),
              3u,
              4u,
              0x65u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              monitorTopologyId);
          }
          return 0;
        }
      }
    }
    else
    {
      if ( (*((_DWORD *)a3 + 95) & 0x10) == 0 )
      {
        v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v20,
            v21,
            v22,
            3u,
            4u,
            0x66u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
      if ( !(_DWORD)a1 )
      {
        v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v25 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            v25,
            3u,
            4u,
            0x67u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
      if ( !DesktopRecalc::WindowHasPendingRecalc(a3, a2) )
      {
        v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            v28,
            3u,
            4u,
            0x68u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
    }
  }
  v30 = 1;
  v31 = (v8->kinds & 0x200) == 0 || !v7;
  if ( !v5 && v31 )
  {
    Current = CTopologyManager::GetCurrent((__int64)a1, (__int64)a2, (__int64)a3, (__int64)a4);
    v35 = (v8->kinds & 0x200) == 0;
    v5 = Current;
    v40 = Current;
    if ( !v35 && !v7 )
    {
      v36 = *((_DWORD *)Current + 3);
      v37 = v8->monitorTopologyId;
      if ( v37 != v36 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v30 = 0;
        }
        v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v39 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v33, v34);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v30,
            v38,
            *(void **)(v39 + 70528),
            3u,
            4u,
            0x69u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v37,
            v36);
        }
        CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&v40);
        return 0;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)Current, 1u);
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&v40);
  }
  *a4 = v5;
  return 1;
}
