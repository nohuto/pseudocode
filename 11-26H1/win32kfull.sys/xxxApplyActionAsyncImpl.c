/*
 * XREFs of ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 * Callees:
 *     ?BeginApplyWindowActionOld@DesktopRecalc@@YA_NPEAUtagWND@@I@Z
 *     ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SetLastInterceptedTopology@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendMessage
 */

char __fastcall xxxApplyActionAsyncImpl(
        struct tagWND *a1,
        struct CMonitorTopology *a2,
        struct _WINDOW_ACTION *a3,
        __int64 a4)
{
  char v4; // r15
  unsigned int *v6; // rbx
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  struct CMonitorTopology *v13; // r8
  __int64 v14; // r9
  char v15; // bl
  void *v16; // r9
  __int64 v17; // r9
  int v18; // eax
  char v19; // r13
  char v20; // bl
  void *v21; // r9
  char v22; // r12
  __int64 v23; // rbx
  __int64 UserSessionState; // rax
  WINDOW_ACTION_KINDS kinds; // eax
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // bl
  void *v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  char v36; // r14
  __int64 v37; // rbx
  __int64 v38; // rax
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+5Ch] [rbp-A4h]
  __int128 v42; // [rsp+6Ch] [rbp-94h]
  unsigned int v43; // [rsp+80h] [rbp-80h] BYREF
  int v44; // [rsp+84h] [rbp-7Ch]
  _BYTE v45[60]; // [rsp+ECh] [rbp-14h] BYREF
  unsigned int *v46; // [rsp+128h] [rbp+28h]

  v4 = 0;
  v6 = (unsigned int *)a2;
  v8 = 1;
  if ( (*((_DWORD *)a1 + 96) & 0x10) == 0
    || !_bittest((const signed __int32 *)a3, 0xAu)
    || !_bittest((const signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20312) + 48LL), 0xAu)
    || (v40 = 1,
        v41 = 0LL,
        v42 = 0LL,
        SaveSystemOperationData(a1, (const struct AdvancedWindowPos::SystemOperationData *)&v40, v9, a4)) )
  {
    if ( xxxResolveArrangePosition(a1, (const struct CMonitorTopology *)v6, a3, a4) )
    {
      memset_0(&v43, 0, 0xB8uLL);
      if ( !Validateaction(a3, (struct AdvancedWindowPos::WindowAction *)&v43, v10, v11) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13, v14) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v15,
            v16,
            3u,
            4u,
            0x83u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
      v17 = v43;
      if ( (v43 & 0x200) != 0 )
      {
        v18 = *((_DWORD *)a1 + 95);
        LODWORD(v17) = v43 & 0xFFFFFDFF;
        v43 &= ~0x200u;
        v19 = 1;
        if ( (v18 & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v8 = 0;
          }
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13, v17) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v8,
              v20,
              v21,
              3u,
              4u,
              0x84u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
      }
      else
      {
        v19 = 0;
      }
      if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v22 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v4 = 1;
        }
        if ( v22 || v4 )
        {
          v23 = *(_QWORD *)a1;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13, v17);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v22,
            v4,
            *(void **)(UserSessionState + 70528),
            5u,
            4u,
            0x85u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v23);
          v6 = (unsigned int *)a2;
        }
        if ( v19 )
        {
          DesktopRecalc::SetLastInterceptedTopology(a1, (struct tagWND *)v6, v13, v17);
        }
        xxxSendMessage(a1, 838LL, 0LL, a3);
        return 1;
      }
      kinds = a3->kinds;
      v27 = v44 | 0x2000;
      v44 |= 0x2000u;
      if ( (kinds & 0x10) != 0 && (a3->modifiers & 2) != 0 )
      {
        v44 = v27 | 2;
      }
      if ( !IsTopLevelWindow((__int64)a1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29, v30) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v31,
            v32,
            3u,
            4u,
            0x86u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
      if ( !v19 )
      {
LABEL_54:
        if ( (v30 & 0x400) != 0 )
        {
          if ( !PopFrontSystemOperationData(a1, (struct AdvancedWindowPos::SystemOperationData *)v45, v29, v30) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v8 = 0;
            }
            v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v37 = *(_QWORD *)a1;
              v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34, v35);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v8,
                v36,
                *(void **)(v38 + 70528),
                3u,
                4u,
                0x87u,
                (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
                v37);
            }
            return 0;
          }
          LODWORD(v30) = v43;
        }
        if ( (_DWORD)v30 )
        {
          v46 = v6;
          AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)&v43, 2);
        }
        return 1;
      }
      if ( DesktopRecalc::BeginApplyWindowActionOld(a1, (struct tagWND *)v6[3], v29, v30) )
      {
        v30 = v43;
        goto LABEL_54;
      }
    }
  }
  return 0;
}
