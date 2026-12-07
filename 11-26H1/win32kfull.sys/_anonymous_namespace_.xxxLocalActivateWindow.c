/*
 * XREFs of _anonymous_namespace_::xxxLocalActivateWindow
 * Callers:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$0A@$0A@$00$00@@AEAAX_N0@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxInterceptActivate@WindowActions@@YAXPEAUtagWND@@_N1@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     _anonymous_namespace_::RemoveEventMessage
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxUpdateTray
 *     _GetDesktopWindow
 *     DwmAsyncNotifyForegroundChange
 *     GetNonChildAncestor
 *     IsVisible
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

bool __fastcall anonymous_namespace_::xxxLocalActivateWindow(struct tagWND *a1, int a2, __int16 a3)
{
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // r13
  __int64 v7; // r14
  char v8; // r15
  char v9; // r8
  __int64 v10; // r9
  unsigned __int8 v11; // r10
  __int64 v13; // rcx
  bool v14; // di
  struct tagWND *v15; // rdx
  struct tagWND *v16; // r12
  unsigned int *v17; // r8
  WPP_TRACE_CONTROL_BLOCK **v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct tagWND *v26; // r15
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rbx
  unsigned __int64 v33; // rbx
  __int64 v34; // r9
  __int64 v35; // rdx
  char v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rcx
  struct tagWND *v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 *v48; // r12
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  struct tagWND *i; // rbx
  int v58; // eax
  int v59; // ebx
  int v60; // r15d
  __int64 v61; // rbx
  _KTHREAD *v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdx
  char v67; // r13
  struct tagWND *j; // rdx
  __int64 v69; // rbx
  unsigned __int64 v70; // rdx
  __int64 v71; // r9
  __int64 v72; // rax
  __int64 v73; // r8
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 NonChildAncestor; // rax
  struct tagWND *v84; // rbx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // r9
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // rax
  __int64 v105; // r9
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // r9
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // r9
  WPP_TRACE_CONTROL_BLOCK *v122; // rcx
  char v123; // r12
  __int64 v124; // rax
  char v125; // r12
  __int64 UserSessionState; // rax
  struct tagWND *v127; // r12
  WPP_TRACE_CONTROL_BLOCK *v128; // rcx
  char v129; // r13
  __int64 v130; // rbx
  void *v131; // r9
  const char *v132; // rax
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // r8
  __int64 v136; // r9
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rbx
  void *v140; // rax
  __int128 v141; // [rsp+50h] [rbp-69h] BYREF
  int v142; // [rsp+60h] [rbp-59h]
  unsigned int v143; // [rsp+64h] [rbp-55h]
  int v144; // [rsp+68h] [rbp-51h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v146; // [rsp+80h] [rbp-39h]
  __int64 v147[2]; // [rsp+88h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp-21h] BYREF
  ULONG_PTR v149[3]; // [rsp+A8h] [rbp-11h] BYREF
  ULONG_PTR v150[10]; // [rsp+C0h] [rbp+7h] BYREF
  int v153; // [rsp+138h] [rbp+7Fh]

  v146 = -1LL;
  v149[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v5 = PtiCurrent();
  v6 = *(_QWORD *)a1;
  v7 = (__int64)v5;
  v8 = 1;
  v144 = a3 & 0x80;
  v143 = a3 & 1;
  v142 = a3 & 4;
  v153 = a3 & 2;
  if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    return 0;
  }
  v13 = *((_QWORD *)a1 + 5);
  v14 = 0;
  if ( *(char *)(v13 + 19) < 0 )
  {
    Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 1);
    return 0;
  }
  v15 = *(struct tagWND **)(v7 + 464);
  if ( *(struct tagWND **)(*((_QWORD *)a1 + 2) + 464LL) == v15 )
  {
    if ( (a3 & 0x100) == 0 && (*((_DWORD *)a1 + 96) & 0x10) != 0 )
    {
      LOBYTE(v15) = v10;
      WindowActions::xxxInterceptActivate(a1, v15, v9);
      v14 = 1;
      goto LABEL_124;
    }
    v16 = (struct tagWND *)*((_QWORD *)v15 + 18);
    v17 = &WPP_RECORDER_INITIALIZED;
    v18 = &WPP_GLOBAL_Control;
    if ( a1 == v16 )
    {
      if ( (*(_BYTE *)(v13 + 18) & 0x10) == 0 )
      {
        v122 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
        }
        v125 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(
                               WPP_GLOBAL_Control,
                               &WPP_GLOBAL_Control,
                               &WPP_RECORDER_INITIALIZED,
                               v10);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v8,
            v125,
            *(void **)(UserSessionState + 70528),
            4u,
            2u,
            0xEu,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
            v6);
        }
        goto LABEL_104;
      }
    }
    else if ( (*(_BYTE *)(v13 + 18) & 0x10) == 0 )
    {
      v19 = *(_QWORD *)(v7 + 496);
      v147[0] = (unsigned int)v10;
      v147[1] = v6;
      if ( ((*(_BYTE *)(v7 + 712) | *(_BYTE *)(*(_QWORD *)v19 + 16LL)) & 0x40) != 0
        && (unsigned int)xxxCallHook(5LL, v6, (__int64)v147, 5LL) )
      {
        goto LABEL_124;
      }
      *(_DWORD *)(*(_QWORD *)(v7 + 464) + 556LL) &= ~0x8000u;
      v20 = *(_QWORD *)(v7 + 464);
      v21 = *(_QWORD *)(v20 + 144);
      if ( v21 && *(char *)(*(_QWORD *)(v21 + 40) + 19LL) < 0 )
      {
        tagQ::SetActiveWindow(v20, 0LL);
      }
      else
      {
        *((_QWORD *)&v141 + 1) = *(_QWORD *)(v20 + 144);
        *(_QWORD *)&v141 = v20 + 152;
        HMAssignmentLock((__int64)&v141, 0LL);
      }
      v26 = *(struct tagWND **)(*(_QWORD *)(v7 + 464) + 144LL);
      if ( v26 )
      {
        v27 = W32GetUserSessionState(v23, v22, v24, v25);
        v32 = *(_QWORD *)(v7 + 464);
        if ( v32 == *(_QWORD *)(v27 + 20056) )
        {
          *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + 20064) = v32;
        }
        Win32HM_LockIntoThread<0>(v7, (__int64)v26, v150);
        v33 = (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v26 + 5) + 31LL) & 0x20) << 16;
        if ( !anonymous_namespace_::xxxSendNCActivateMessage(v26, v33, v6, v34) )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v150, v35);
          goto LABEL_124;
        }
        SetOrClrWF(1, a1, 0x210u, 1);
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v6,
          (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
        xxxSendMessage(v26, 6LL, v33, v6);
        v36 = 1;
        SetOrClrWF(0, a1, 0x210u, 1);
        Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v150, v37);
      }
      else
      {
        v36 = 1;
      }
      v38 = *(_QWORD *)(v7 + 464);
      v39 = *(struct tagWND **)(v38 + 144);
      if ( *(struct tagWND **)(v38 + 152) != v39
        || v16 != v39
        || *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0
        || *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != v38 )
      {
        goto LABEL_124;
      }
      if ( !v39 )
      {
        *(_DWORD *)(v38 + 556) &= ~0x800u;
      }
      tagQ::SetActiveWindow(*(_QWORD *)(v7 + 464), (__int64)a1);
      v44 = W32GetUserSessionState(v41, v40, v42, v43);
      v47 = *(_QWORD *)(v7 + 464);
      if ( v47 == *(_QWORD *)(v44 + 20056) )
      {
        anonymous_namespace_::OnForegroundWindowChanged(*(__int64 **)(v47 + 152), (__int64 *)a1, v45, v46);
      }
      SetOrClrWF(1, a1, 0x210u, 1);
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        v6,
        (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
      xxxWindowEvent(3u, (__int64 *)a1, 0, 0, 1);
      anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(v7 + 464), 6, 5);
      v48 = *(__int64 **)(*(_QWORD *)(v7 + 464) + 152LL);
      Win32HM_LockIntoThread<1>(v7, (__int64)v48, (__int64 *)BugCheckParameter3);
      v54 = *(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 21040);
      if ( (*(_DWORD *)(v54 + 7004) & 1) != 0 && xxxSendMessage(a1, 783LL, 0LL, 0LL) )
      {
        xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x310u, v6, 0LL, 1);
      }
      if ( !v153 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
      {
        for ( i = *(struct tagWND **)(GetDesktopWindow((__int64)a1) + 112);
              i && (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) == 0;
              i = (struct tagWND *)*((_QWORD *)i + 11) )
        {
          ;
        }
        if ( a1 != i || v48 && !(unsigned int)IsVisible((__int64)v48) )
        {
          if ( !v142
            || (v54 = *(_QWORD *)(W32GetUserSessionState(v54, v53, v55, v56) + 20056), v54 == *(_QWORD *)(v7 + 464)) )
          {
            v58 = 19;
            if ( a1 != i )
            {
              v58 = 3;
            }
            v59 = v58 | 0x1000000;
            if ( (a3 & 0x100) == 0 )
            {
              v59 = v58;
            }
            xxxSetWindowPos(a1, 0LL, 0LL, 0LL, 0, 0, v59);
            if ( (v59 & 0x10) == 0 )
            {
              TraceLoggingProcessUsageDataAggregationHelper(a1);
            }
          }
        }
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x200) != 0
        || v48 && v48[2] == *((_QWORD *)a1 + 2) )
      {
        v67 = 0;
      }
      else
      {
        v60 = 0;
        if ( v48 )
        {
          v61 = v48[2];
          _InterlockedOr((volatile signed __int32 *)(v61 + 520), 0x200u);
          v62 = *(_KTHREAD **)v7;
          *(_QWORD *)&v141 = v61;
          *((_QWORD *)&v141 + 1) = (unsigned int)PsGetThreadId(v62);
          Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v149, (struct _W32THREAD *)v61);
          xxxSendActivateAppMessage((const struct tagAAS *)&v141, v63, v64, v65);
          _InterlockedAnd((volatile signed __int32 *)(v61 + 520), 0xFFFFFDFF);
          LOBYTE(v66) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v149, v66);
          v60 = HIDWORD(v141);
        }
        _InterlockedOr((volatile signed __int32 *)(v7 + 520), 0x200u);
        *(_QWORD *)&v141 = *((_QWORD *)a1 + 2);
        DWORD2(v141) = a2;
        v67 = 1;
        HIDWORD(v141) = v60 & 0xFFFFFFFC | 1;
        xxxSendActivateAppMessage((const struct tagAAS *)&v141, v53, v55, v56);
        v36 = 1;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) != 0 )
      {
        SetOrClrWF(1, a1, 0x101u, 1);
      }
      if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
      {
        for ( j = a1; *((_QWORD *)j + 15); j = (struct tagWND *)*((_QWORD *)j + 15) )
        {
          ;
        }
        v141 = *(_OWORD *)LockPointer(v149, (__int64)j + 200, (__int64)a1);
        HMAssignmentLock((__int64)&v141, 0LL);
      }
      v69 = 0LL;
      if ( v48 )
      {
        v69 = *v48;
      }
      v70 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == *(_QWORD *)(W32GetUserSessionState(v54, v53, v55, v56) + 20056);
      v72 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 144LL);
      if ( v72 )
      {
        v70 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v72 + 40) + 31LL) & 0x20) << 16;
      }
      anonymous_namespace_::xxxSendNCActivateMessage(a1, v70, v69, v71);
      v73 = v143 + 1LL;
      v74 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 144LL);
      if ( v74 )
      {
        v73 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v74 + 40) + 31LL) & 0x20) << 16;
      }
      xxxSendMessage(a1, 6LL, v73, v69);
      anonymous_namespace_::xxxUpdateTray(a1, v75, v76, v77);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v78);
      SetOrClrWF(0, a1, 0x101u, 1);
      if ( v144 )
      {
        v80 = *(_QWORD *)(v7 + 464);
        if ( (*(_DWORD *)(v80 + 556) & 0x800) == 0 )
        {
          NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v80 + 136));
          if ( v82 != NonChildAncestor )
          {
            v84 = 0LL;
            if ( v82 && (*(_BYTE *)(*(_QWORD *)(v82 + 40) + 31LL) & 0x20) == 0 )
            {
              v84 = (struct tagWND *)v82;
            }
            Win32HM_LockIntoThread<1>(v7, v82, (__int64 *)BugCheckParameter3);
            anonymous_namespace_::xxxSendFocusMessages(v7, v84);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v85);
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)(v7 + 464) + 556LL) |= 0x40u;
      if ( *(_QWORD *)(W32GetUserSessionState(v80, v79, v81, v82) + 63952) )
      {
        v101 = *(_QWORD *)(W32GetUserSessionState(v87, v86, v88, v89) + 63952);
        if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) != v101 )
        {
          v104 = W32GetUserSessionState(v101, v100, v102, v103);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v104 + 3048),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            8LL,
            v105);
          v110 = *(_QWORD *)(W32GetUserSessionState(v107, v106, v108, v109) + 63952);
          *(_DWORD *)(v110 + 12) &= ~0x400000u;
          v115 = *(_QWORD *)(W32GetUserSessionState(v110, v111, v112, v113) + 63952);
          if ( *(_QWORD *)(v115 + 352) )
          {
            v118 = W32GetUserSessionState(v115, v114, v116, v117);
            ForegroundBoost::SetForegroundPriority(*(_QWORD *)(*(_QWORD *)(v118 + 63952) + 352LL), 1LL, 8LL);
          }
        }
      }
      else
      {
        v91 = *(_QWORD *)(W32GetUserSessionState(v87, v86, v88, v89) + 20312);
        if ( *(_QWORD *)(v7 + 488) == v91 && !*(_DWORD *)(W32GetUserSessionState(v91, v90, v92, v93) + 20240) )
        {
          v98 = W32GetUserSessionState(v95, v94, v96, v97);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v98 + 3048),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            8LL,
            v99);
        }
      }
      if ( v67 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v7 + 520), 0xFFFFFDFF);
      }
      SetOrClrWF(0, a1, 0x210u, 1);
      Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
LABEL_109:
      v127 = *(struct tagWND **)(*(_QWORD *)(v7 + 464) + 144LL);
      v128 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v36 = 0;
      }
      v129 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v130 = *(_QWORD *)a1;
        v131 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v119, v120, v121) + 70528);
        v132 = "Activated";
        if ( v127 != a1 )
        {
          v132 = "Not Active";
        }
        WPP_RECORDER_AND_TRACE_SF_qs(
          WPP_GLOBAL_Control->Logger,
          v36,
          v129,
          v131,
          4u,
          2u,
          0xFu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v130,
          v132);
      }
      if ( v127 == a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 0x10) == 0 )
      {
        v134 = *(_QWORD *)(W32GetUserSessionState(v128, v119, v120, v121) + 20312);
        if ( (*(_DWORD *)(v134 + 48) & 0x400) != 0 )
        {
          v138 = *(_QWORD *)(W32GetUserSessionState(v134, v133, v135, v136) + 20056);
          if ( *(_QWORD *)(v7 + 464) == v138 )
          {
            v139 = *(_QWORD *)a1;
            v140 = (void *)ReferenceDwmApiPort(v138, v137);
            DwmAsyncNotifyForegroundChange(v140, v139);
          }
        }
      }
      v14 = v127 == a1;
      goto LABEL_124;
    }
    v122 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v123 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v124 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v10);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v123,
        *(void **)(v124 + 70528),
        4u,
        2u,
        0xDu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v6);
    }
LABEL_104:
    *(_DWORD *)(*(_QWORD *)(v7 + 464) + 556LL) &= ~0x8000u;
    v36 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v122, v18, v17, v10) + 21040) + 7004LL) & 1) != 0
      && xxxSendMessage(a1, 783LL, 0LL, 0LL) )
    {
      if ( !v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 914);
      }
      xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x310u, v6, 0LL, 1);
    }
    goto LABEL_109;
  }
LABEL_124:
  Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 1);
  return v14;
}
