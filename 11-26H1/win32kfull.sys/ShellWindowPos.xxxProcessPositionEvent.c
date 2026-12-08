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
  int v8; // eax
  __int64 v9; // rdi
  char v10; // di
  __int64 v11; // rax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // al
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  struct tagWND *ThreadDesktopWindow; // rax
  __int64 v20; // rdx
  struct tagBWL *v21; // rbx
  __int64 v22; // rdx
  _QWORD *i; // rbx
  struct tagWND *v24; // rax
  struct tagWND *v25; // rdi
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  bool v27; // al
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  char v32; // di
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  LONG v36; // r9d
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v37; // r8
  LONG v38; // edx
  struct tagRECT v39; // xmm0
  int v40; // eax
  char v41; // [rsp+50h] [rbp-59h]
  char v42; // [rsp+50h] [rbp-59h]
  char v43; // [rsp+51h] [rbp-58h]
  char v44; // [rsp+51h] [rbp-58h]
  int v45; // [rsp+54h] [rbp-55h] BYREF
  struct tagWND *v46; // [rsp+58h] [rbp-51h]
  _QWORD *v47; // [rsp+60h] [rbp-49h]
  __int64 v48; // [rsp+68h] [rbp-41h]
  struct tagBWL *v49; // [rsp+70h] [rbp-39h]
  ShellWindowPos *v50; // [rsp+78h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-29h] BYREF
  ULONG_PTR v52[2]; // [rsp+90h] [rbp-19h] BYREF
  ULONG_PTR v53[2]; // [rsp+A0h] [rbp-9h] BYREF
  struct tagRECT v54[2]; // [rsp+B0h] [rbp+7h] BYREF
  int v55; // [rsp+D0h] [rbp+27h]

  v2 = this;
  v50 = this;
  v3 = 1;
  v4 = HMValidateHandleNoSecure(*((_QWORD *)this + 2), 1);
  v6 = v4;
  if ( v4 )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v53, v4);
    v8 = *((_DWORD *)v2 + 8);
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *((_QWORD *)v2 + 5);
        v48 = v9;
        v46 = (struct tagWND *)ValidateHmonitor(*(_QWORD *)v9);
        v7 = v46;
        if ( v46 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v13 = 0;
          }
          v41 = v13;
          v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v14 = *(_QWORD *)v46;
            v15 = *(_QWORD *)v6;
            LOBYTE(v12) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            UserSessionState = W32GetUserSessionState(v12, v46);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v41,
              v43,
              *(void **)(UserSessionState + 70528),
              4u,
              4u,
              0x12u,
              (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
              v15,
              v14);
            v9 = v48;
          }
          v17 = PtiCurrent();
          Win32HM_LockIntoThread<1>((__int64)v17, (__int64)v46, (__int64 *)v52);
          ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(*(_QWORD *)(v6 + 16), v18);
          v49 = BuildHwndList(ThreadDesktopWindow, 2LL, 0LL, 1);
          v21 = v49;
          if ( v49 )
          {
            v45 = *(_DWORD *)(v9 + 8);
            CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
              (CThreadLockedCurrentMonitorTopologyPtr *)v54,
              v20);
            for ( i = (_QWORD *)((char *)v49 + 32); ; ++i )
            {
              v31 = *i;
              v47 = i;
              if ( v31 == 1 )
              {
                break;
              }
              v24 = (struct tagWND *)HMValidateHandleNoSecure(v31, 1);
              v25 = v24;
              if ( v24 == (struct tagWND *)v6 )
              {
                break;
              }
              if ( v24 && GetRootOwner(v24) == (struct tagWND *)v6 )
              {
                v26 = WPP_GLOBAL_Control;
                v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                v42 = v27;
                v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v28 = *(_QWORD *)v25;
                  LOBYTE(v26) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v29 = W32GetUserSessionState(v26, v22);
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v42,
                    v44,
                    *(void **)(v29 + 70528),
                    4u,
                    4u,
                    0x13u,
                    (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
                    v28);
                  i = v47;
                }
                Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v25);
                AdvancedWindowPos::xxxMigrateWindow(
                  (__int64)v25,
                  (__int64)v46,
                  *(CMonitorTopology **)&v54[0].left,
                  0LL,
                  0LL,
                  0,
                  &v45,
                  0LL);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v30);
              }
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v3 = 0;
            }
            v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v33 = *(_QWORD *)v6;
              v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v3,
                v32,
                *(void **)(v34 + 70528),
                4u,
                4u,
                0x14u,
                (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
                v33);
            }
            AdvancedWindowPos::xxxMigrateWindow(
              v6,
              (__int64)v46,
              *(CMonitorTopology **)&v54[0].left,
              0LL,
              0LL,
              0,
              &v45,
              0LL);
            if ( v45 != *(_DWORD *)(v48 + 8) )
            {
              LODWORD(v46) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1437);
            }
            CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v54);
            v21 = v49;
          }
          FreeHwndList(v21, v20);
          Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(v52);
          v2 = v50;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v3 = 0;
          }
          v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v11 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v3,
              v10,
              *(void **)(v11 + 70528),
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
        WindowActions::UnreserveSystemOperationDataSlot((WindowActions *)v6, v7);
      }
      v35 = *((_QWORD *)v2 + 5);
      v36 = *(_DWORD *)(v35 + 24);
      if ( v36 == 3 )
      {
        ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow((struct tagWND *)v6, *((struct tagRECT **)v2 + 5));
      }
      else
      {
        v37 = (const struct AdvancedWindowPos::WINDOWPOSANDSTATE *)*(unsigned int *)(v35 + 28);
        if ( ((unsigned __int8)v37 & 0x10) != 0 )
        {
          v38 = 160;
        }
        else
        {
          v38 = (*(_DWORD *)(v35 + 28) & 1) + 128;
          if ( ((unsigned __int8)v37 & 2) != 0 )
          {
            v38 |= 2u;
          }
        }
        if ( ((unsigned __int8)v37 & 4) != 0 && !IsRectEmptyInl((const struct tagRECT *)v35) )
        {
          v38 |= 4u;
        }
        if ( ((unsigned __int8)v37 & 8) != 0 && !IsRectEmptyInl((const struct tagRECT *)v35) )
        {
          v38 |= 8u;
        }
        if ( ((unsigned __int8)v37 & 0x20) == 0 )
        {
          v38 |= 0x10u;
        }
        v39 = *(struct tagRECT *)v35;
        *(_QWORD *)&v54[0].left = *(_QWORD *)(v35 + 16);
        v40 = *(_DWORD *)(v35 + 32);
        v54[0].bottom = v38;
        v54[0].right = v36;
        v54[1] = v39;
        v55 = v40;
        AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)v6, v54, v37);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v53, (__int64)v7);
  }
  ShellWindowPos::FreePositionEvent((void **)v2, v5);
}
