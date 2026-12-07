/*
 * XREFs of ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     __security_check_cookie
 *     BuildHwndList
 *     FreeHwndList
 *     GetThreadDesktopWindow
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall ShellWindowPos::xxxProcessPositionEvent(ShellWindowPos *this, struct tagQMSG *a2)
{
  ShellWindowPos *v2; // rbx
  char v3; // si
  __int64 v4; // rax
  struct tagQMSG *v5; // rdx
  __int64 v6; // r15
  struct tagWND *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // di
  __int64 v15; // rax
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // al
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  struct tagWND *ThreadDesktopWindow; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  struct tagBWL *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  _QWORD *i; // rbx
  struct tagWND *v32; // rax
  struct tagWND *v33; // rdi
  WPP_TRACE_CONTROL_BLOCK *v34; // rcx
  bool v35; // al
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  char v40; // di
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rcx
  LONG v44; // r9d
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v45; // r8
  LONG v46; // edx
  struct tagRECT v47; // xmm0
  int v48; // eax
  char v49; // [rsp+50h] [rbp-59h]
  char v50; // [rsp+50h] [rbp-59h]
  char v51; // [rsp+51h] [rbp-58h]
  char v52; // [rsp+51h] [rbp-58h]
  int v53; // [rsp+54h] [rbp-55h] BYREF
  struct tagWND *v54; // [rsp+58h] [rbp-51h]
  _QWORD *v55; // [rsp+60h] [rbp-49h]
  __int64 v56; // [rsp+68h] [rbp-41h]
  struct tagBWL *v57; // [rsp+70h] [rbp-39h]
  ShellWindowPos *v58; // [rsp+78h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-29h] BYREF
  ULONG_PTR v60[2]; // [rsp+90h] [rbp-19h] BYREF
  ULONG_PTR v61[2]; // [rsp+A0h] [rbp-9h] BYREF
  struct tagRECT v62[2]; // [rsp+B0h] [rbp+7h] BYREF
  int v63; // [rsp+D0h] [rbp+27h]

  v2 = this;
  v58 = this;
  v3 = 1;
  v4 = HMValidateHandleNoSecure(*((_QWORD *)this + 2), 1);
  v6 = v4;
  if ( v4 )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v61, v4);
    v10 = *((_DWORD *)v2 + 8);
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v11 = *((_QWORD *)v2 + 5);
        v56 = v11;
        v54 = (struct tagWND *)ValidateHmonitor(*(_QWORD *)v11);
        v7 = v54;
        if ( v54 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v17 = 0;
          }
          v49 = v17;
          v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = *(_QWORD *)v54;
            v19 = *(_QWORD *)v6;
            LOBYTE(v16) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            UserSessionState = W32GetUserSessionState(v16, v54, v12, v13);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v49,
              v51,
              *(void **)(UserSessionState + 70528),
              4u,
              4u,
              0x12u,
              (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
              v19,
              v18);
            v11 = v56;
          }
          v21 = PtiCurrent();
          Win32HM_LockIntoThread<1>((__int64)v21, (__int64)v54, (__int64 *)v60);
          ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(*(_QWORD *)(v6 + 16), v22);
          v57 = BuildHwndList(ThreadDesktopWindow, 2LL, 0LL, 1LL);
          v27 = v57;
          if ( v57 )
          {
            v53 = *(_DWORD *)(v11 + 8);
            CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
              (CThreadLockedCurrentMonitorTopologyPtr *)v62,
              v24,
              v25,
              v26);
            for ( i = (_QWORD *)((char *)v57 + 32); ; ++i )
            {
              v39 = *i;
              v55 = i;
              if ( v39 == 1 )
              {
                break;
              }
              v32 = (struct tagWND *)HMValidateHandleNoSecure(v39, 1);
              v33 = v32;
              if ( v32 == (struct tagWND *)v6 )
              {
                break;
              }
              if ( v32 && GetRootOwner(v32) == (struct tagWND *)v6 )
              {
                v34 = WPP_GLOBAL_Control;
                v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                v50 = v35;
                v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v36 = *(_QWORD *)v33;
                  LOBYTE(v34) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v37 = W32GetUserSessionState(v34, v28, v29, v30);
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v50,
                    v52,
                    *(void **)(v37 + 70528),
                    4u,
                    4u,
                    0x13u,
                    (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
                    v36);
                  i = v55;
                }
                Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v33);
                AdvancedWindowPos::xxxMigrateWindow(
                  (__int64)v33,
                  (__int64)v54,
                  *(CMonitorTopology **)&v62[0].left,
                  0LL,
                  0LL,
                  0,
                  &v53,
                  0LL);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v38);
              }
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v3 = 0;
            }
            v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v41 = *(_QWORD *)v6;
              v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29, v30);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v3,
                v40,
                *(void **)(v42 + 70528),
                4u,
                4u,
                0x14u,
                (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
                v41);
            }
            AdvancedWindowPos::xxxMigrateWindow(
              v6,
              (__int64)v54,
              *(CMonitorTopology **)&v62[0].left,
              0LL,
              0LL,
              0,
              &v53,
              0LL);
            if ( v53 != *(_DWORD *)(v56 + 8) )
            {
              LODWORD(v54) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1437);
            }
            CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v62);
            v27 = v57;
          }
          FreeHwndList(v27, v24, v25, v26);
          Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v60);
          v2 = v58;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v3 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v12, v13);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v3,
              v14,
              *(void **)(v15 + 70528),
              3u,
              4u,
              0x11u,
              (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
          }
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(v6 + 384) & 0x10) != 0 )
      {
        WindowActions::UnreserveSystemOperationDataSlot((WindowActions *)v6, v7, v8, v9);
      }
      v43 = *((_QWORD *)v2 + 5);
      v44 = *(_DWORD *)(v43 + 24);
      if ( v44 == 3 )
      {
        ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow((struct tagWND *)v6, *((struct tagRECT **)v2 + 5));
      }
      else
      {
        v45 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)*(unsigned int *)(v43 + 28);
        if ( ((unsigned __int8)v45 & 0x10) != 0 )
        {
          v46 = 160;
        }
        else
        {
          v46 = (*(_DWORD *)(v43 + 28) & 1) + 128;
          if ( ((unsigned __int8)v45 & 2) != 0 )
          {
            v46 |= 2u;
          }
        }
        if ( ((unsigned __int8)v45 & 4) != 0 && !IsRectEmptyInl((const struct tagRECT *)v43) )
        {
          v46 |= 4u;
        }
        if ( ((unsigned __int8)v45 & 8) != 0 && !IsRectEmptyInl((const struct tagRECT *)v43) )
        {
          v46 |= 8u;
        }
        if ( ((unsigned __int8)v45 & 0x20) == 0 )
        {
          v46 |= 0x10u;
        }
        v47 = *(struct tagRECT *)v43;
        *(_QWORD *)&v62[0].left = *(_QWORD *)(v43 + 16);
        v48 = *(_DWORD *)(v43 + 32);
        v62[0].bottom = v46;
        v62[0].right = v44;
        v62[1] = v47;
        v63 = v48;
        AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v6, v62, v45);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v61, (__int64)v7);
  }
  ShellWindowPos::FreePositionEvent((void **)v2, v5);
}
