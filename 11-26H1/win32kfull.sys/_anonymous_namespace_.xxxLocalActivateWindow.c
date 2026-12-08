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
  void **v6; // r13
  __int64 v7; // r14
  char v8; // r15
  char v9; // r8
  unsigned int v10; // r9d
  unsigned __int8 v11; // r10
  __int64 v13; // rcx
  bool v14; // di
  struct tagWND *v15; // rdx
  struct tagWND *v16; // r12
  WPP_TRACE_CONTROL_BLOCK **v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagWND *v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // rbx
  __int64 v29; // rdx
  char v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  struct tagWND *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r12
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  struct tagWND *i; // rbx
  int v44; // eax
  int v45; // ebx
  int v46; // r15d
  __int64 v47; // rbx
  _KTHREAD *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rdx
  char v51; // r13
  struct tagWND *j; // rdx
  void **v53; // rbx
  unsigned __int64 v54; // rdx
  __int64 v55; // rax
  unsigned __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 NonChildAncestor; // rax
  __int64 v62; // r9
  struct tagWND *v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r9
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rdx
  WPP_TRACE_CONTROL_BLOCK *v85; // rcx
  char v86; // r12
  __int64 v87; // rax
  char v88; // r12
  __int64 UserSessionState; // rax
  struct tagWND *v90; // r12
  WPP_TRACE_CONTROL_BLOCK *v91; // rcx
  char v92; // r13
  void **v93; // rbx
  void *v94; // r9
  const char *v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rbx
  void *v101; // rax
  __int128 v102; // [rsp+50h] [rbp-69h] BYREF
  int v103; // [rsp+60h] [rbp-59h]
  unsigned int v104; // [rsp+64h] [rbp-55h]
  int v105; // [rsp+68h] [rbp-51h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v107; // [rsp+80h] [rbp-39h]
  __int64 v108[2]; // [rsp+88h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp-21h] BYREF
  ULONG_PTR v110[3]; // [rsp+A8h] [rbp-11h] BYREF
  ULONG_PTR v111[10]; // [rsp+C0h] [rbp+7h] BYREF
  int v114; // [rsp+138h] [rbp+7Fh]

  v107 = -1LL;
  v110[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v5 = PtiCurrent();
  v6 = *(void ***)a1;
  v7 = (__int64)v5;
  v8 = 1;
  v105 = a3 & 0x80;
  v104 = a3 & 1;
  v103 = a3 & 4;
  v114 = a3 & 2;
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
    v17 = &WPP_GLOBAL_Control;
    if ( a1 == v16 )
    {
      if ( (*(_BYTE *)(v13 + 18) & 0x10) == 0 )
      {
        v85 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
        }
        v88 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v8,
            v88,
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
      v18 = *(_QWORD *)(v7 + 496);
      v108[0] = v10;
      v108[1] = (__int64)v6;
      if ( ((*(_BYTE *)(v7 + 712) | *(_BYTE *)(*(_QWORD *)v18 + 16LL)) & 0x40) != 0
        && (unsigned int)xxxCallHook(5LL, (__int64)v6, (__int64)v108, 5) )
      {
        goto LABEL_124;
      }
      *(_DWORD *)(*(_QWORD *)(v7 + 464) + 556LL) &= ~0x8000u;
      v19 = *(_QWORD *)(v7 + 464);
      v20 = *(_QWORD *)(v19 + 144);
      if ( v20 && *(char *)(*(_QWORD *)(v20 + 40) + 19LL) < 0 )
      {
        tagQ::SetActiveWindow(v19, 0LL);
      }
      else
      {
        *((_QWORD *)&v102 + 1) = *(_QWORD *)(v19 + 144);
        *(_QWORD *)&v102 = v19 + 152;
        HMAssignmentLock((__int64)&v102, 0LL);
      }
      v23 = *(struct tagWND **)(*(_QWORD *)(v7 + 464) + 144LL);
      if ( v23 )
      {
        v24 = W32GetUserSessionState(v22, v21);
        v27 = *(_QWORD *)(v7 + 464);
        if ( v27 == *(_QWORD *)(v24 + 20056) )
        {
          *(_QWORD *)(W32GetUserSessionState(v26, v25) + 20064) = v27;
        }
        Win32HM_LockIntoThread<0>(v7, (__int64)v23, v111);
        v28 = (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v23 + 5) + 31LL) & 0x20) << 16;
        if ( !anonymous_namespace_::xxxSendNCActivateMessage(v23, v28, (__int64)v6) )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v111, v29);
          goto LABEL_124;
        }
        SetOrClrWF(1, a1, 0x210u, 1);
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          (ULONG_PTR)v6,
          (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
        xxxSendMessage((_SLIST_HEADER **)v23, 6LL, v28, v6);
        v30 = 1;
        SetOrClrWF(0, a1, 0x210u, 1);
        Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v111, v31);
      }
      else
      {
        v30 = 1;
      }
      v32 = *(_QWORD *)(v7 + 464);
      v33 = *(struct tagWND **)(v32 + 144);
      if ( *(struct tagWND **)(v32 + 152) != v33
        || v16 != v33
        || *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0
        || *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != v32 )
      {
        goto LABEL_124;
      }
      if ( !v33 )
      {
        *(_DWORD *)(v32 + 556) &= ~0x800u;
      }
      tagQ::SetActiveWindow(*(_QWORD *)(v7 + 464), (__int64)a1);
      v36 = W32GetUserSessionState(v35, v34);
      v37 = *(_QWORD *)(v7 + 464);
      if ( v37 == *(_QWORD *)(v36 + 20056) )
      {
        anonymous_namespace_::OnForegroundWindowChanged(*(__int64 **)(v37 + 152), (__int64 *)a1);
      }
      SetOrClrWF(1, a1, 0x210u, 1);
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        (ULONG_PTR)v6,
        (__int64)lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_);
      xxxWindowEvent(3u, (__int64 *)a1, 0, 0, 1);
      anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(v7 + 464), 6, 5);
      v38 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 152LL);
      Win32HM_LockIntoThread<1>(v7, v38, (__int64 *)BugCheckParameter3);
      v42 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 21040);
      if ( (*(_DWORD *)(v42 + 7004) & 1) != 0 && xxxSendMessage((_SLIST_HEADER **)a1, 783LL, 0LL, 0LL) )
      {
        xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x310u, (unsigned __int64)v6, 0LL, 1);
      }
      if ( !v114 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
      {
        for ( i = *(struct tagWND **)(GetDesktopWindow((__int64)a1) + 112);
              i && (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) == 0;
              i = (struct tagWND *)*((_QWORD *)i + 11) )
        {
          ;
        }
        if ( a1 != i || v38 && !(unsigned int)IsVisible(v38) )
        {
          if ( !v103 || (v42 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 20056), v42 == *(_QWORD *)(v7 + 464)) )
          {
            v44 = 19;
            if ( a1 != i )
            {
              v44 = 3;
            }
            v45 = v44 | 0x1000000;
            if ( (a3 & 0x100) == 0 )
            {
              v45 = v44;
            }
            xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, v45);
            if ( (v45 & 0x10) == 0 )
            {
              TraceLoggingProcessUsageDataAggregationHelper(a1);
            }
          }
        }
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x200) != 0
        || v38 && *(_QWORD *)(v38 + 16) == *((_QWORD *)a1 + 2) )
      {
        v51 = 0;
      }
      else
      {
        v46 = 0;
        if ( v38 )
        {
          v47 = *(_QWORD *)(v38 + 16);
          _InterlockedOr((volatile signed __int32 *)(v47 + 520), 0x200u);
          v48 = *(_KTHREAD **)v7;
          *(_QWORD *)&v102 = v47;
          *((_QWORD *)&v102 + 1) = (unsigned int)PsGetThreadId(v48);
          Win32RawLockedW32Thread::Win32RawLockedW32Thread((Win32RawLockedW32Thread *)v110, (struct _W32THREAD *)v47);
          xxxSendActivateAppMessage((const struct tagAAS *)&v102, v49);
          _InterlockedAnd((volatile signed __int32 *)(v47 + 520), 0xFFFFFDFF);
          LOBYTE(v50) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v110, v50);
          v46 = HIDWORD(v102);
        }
        _InterlockedOr((volatile signed __int32 *)(v7 + 520), 0x200u);
        *(_QWORD *)&v102 = *((_QWORD *)a1 + 2);
        DWORD2(v102) = a2;
        v51 = 1;
        HIDWORD(v102) = v46 & 0xFFFFFFFC | 1;
        xxxSendActivateAppMessage((const struct tagAAS *)&v102, v41);
        v30 = 1;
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
        v102 = *(_OWORD *)LockPointer(v110, (__int64)j + 200, (__int64)a1);
        HMAssignmentLock((__int64)&v102, 0LL);
      }
      v53 = 0LL;
      if ( v38 )
      {
        v53 = *(void ***)v38;
      }
      v54 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == *(_QWORD *)(W32GetUserSessionState(v42, v41) + 20056);
      v55 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 144LL);
      if ( v55 )
      {
        v54 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v55 + 40) + 31LL) & 0x20) << 16;
      }
      anonymous_namespace_::xxxSendNCActivateMessage(a1, v54, (__int64)v53);
      v56 = v104 + 1LL;
      v57 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 144LL);
      if ( v57 )
      {
        v56 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL) & 0x20) << 16;
      }
      xxxSendMessage((_SLIST_HEADER **)a1, 6LL, v56, v53);
      anonymous_namespace_::xxxUpdateTray(a1);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v58);
      SetOrClrWF(0, a1, 0x101u, 1);
      if ( v105 )
      {
        v60 = *(_QWORD *)(v7 + 464);
        if ( (*(_DWORD *)(v60 + 556) & 0x800) == 0 )
        {
          NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v60 + 136));
          if ( v62 != NonChildAncestor )
          {
            v63 = 0LL;
            if ( v62 && (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0x20) == 0 )
            {
              v63 = (struct tagWND *)v62;
            }
            Win32HM_LockIntoThread<1>(v7, v62, (__int64 *)BugCheckParameter3);
            anonymous_namespace_::xxxSendFocusMessages(v7, v63);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v64);
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)(v7 + 464) + 556LL) |= 0x40u;
      if ( *(_QWORD *)(W32GetUserSessionState(v60, v59) + 63952) )
      {
        v74 = *(_QWORD *)(W32GetUserSessionState(v66, v65) + 63952);
        if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) != v74 )
        {
          v75 = W32GetUserSessionState(v74, v73);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v75 + 3048),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            8LL,
            v76);
          v79 = *(_QWORD *)(W32GetUserSessionState(v78, v77) + 63952);
          *(_DWORD *)(v79 + 12) &= ~0x400000u;
          v82 = *(_QWORD *)(W32GetUserSessionState(v79, v80) + 63952);
          if ( *(_QWORD *)(v82 + 352) )
          {
            v83 = W32GetUserSessionState(v82, v81);
            ForegroundBoost::SetForegroundPriority(*(_QWORD *)(*(_QWORD *)(v83 + 63952) + 352LL), 1LL, 8LL);
          }
        }
      }
      else
      {
        v68 = *(_QWORD *)(W32GetUserSessionState(v66, v65) + 20312);
        if ( *(_QWORD *)(v7 + 488) == v68 && !*(_DWORD *)(W32GetUserSessionState(v68, v67) + 20240) )
        {
          v71 = W32GetUserSessionState(v70, v69);
          CInputGlobals::UpdateLastInputTime(
            *(_QWORD *)(v71 + 3048),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            8LL,
            v72);
        }
      }
      if ( v51 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v7 + 520), 0xFFFFFDFF);
      }
      SetOrClrWF(0, a1, 0x210u, 1);
      Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 0);
LABEL_109:
      v90 = *(struct tagWND **)(*(_QWORD *)(v7 + 464) + 144LL);
      v91 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v30 = 0;
      }
      v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v93 = *(void ***)a1;
        v94 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v84) + 70528);
        v95 = "Activated";
        if ( v90 != a1 )
        {
          v95 = "Not Active";
        }
        WPP_RECORDER_AND_TRACE_SF_qs(
          WPP_GLOBAL_Control->Logger,
          v30,
          v92,
          v94,
          4u,
          2u,
          0xFu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          (char)v93,
          v95);
      }
      if ( v90 == a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 0x10) == 0 )
      {
        v97 = *(_QWORD *)(W32GetUserSessionState(v91, v84) + 20312);
        if ( (*(_DWORD *)(v97 + 48) & 0x400) != 0 )
        {
          v99 = *(_QWORD *)(W32GetUserSessionState(v97, v96) + 20056);
          if ( *(_QWORD *)(v7 + 464) == v99 )
          {
            v100 = *(_QWORD *)a1;
            v101 = (void *)ReferenceDwmApiPort(v99, v98);
            DwmAsyncNotifyForegroundChange(v101, v100);
          }
        }
      }
      v14 = v90 == a1;
      goto LABEL_124;
    }
    v85 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v11) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v87 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v86,
        *(void **)(v87 + 70528),
        4u,
        2u,
        0xDu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v6);
    }
LABEL_104:
    *(_DWORD *)(*(_QWORD *)(v7 + 464) + 556LL) &= ~0x8000u;
    v30 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v85, v17) + 21040) + 7004LL) & 1) != 0
      && xxxSendMessage((_SLIST_HEADER **)a1, 783LL, 0LL, 0LL) )
    {
      if ( !v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 914);
      }
      xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x310u, (unsigned __int64)v6, 0LL, 1);
    }
    goto LABEL_109;
  }
LABEL_124:
  Win32RawLockedItemBase<void,0,0,1,1>::UnlockWorker(BugCheckParameter2, 1);
  return v14;
}
