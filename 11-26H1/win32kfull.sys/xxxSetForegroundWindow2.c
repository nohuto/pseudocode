/*
 * XREFs of ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 *     xxxSetModernAppWindow
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::RemoveEventMessage
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxUpdateTray
 *     _GetTopLevelWindow
 *     Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsWindowUnderActiveLockScreen
 *     PtiKbdFromQ
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 *     xxxCancelTracking
 *     xxxSetWindowPos
 *     zzzActiveCursorTracking
 *     zzzInputFocusLostWindowEvent
 *     zzzInputFocusReceivedWindowEvent
 */

__int64 __fastcall xxxSetForegroundWindow2(__int64 a1, PETHREAD *a2, unsigned int a3)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // bl
  char v10; // si
  __int64 UserSessionState; // rax
  char v12; // bl
  char v13; // si
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  char v18; // al
  unsigned int ThreadId; // eax
  __int64 v20; // rdx
  PETHREAD *v21; // rcx
  __int64 v22; // rax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // rdx
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // bl
  char v29; // r14
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  ULONG_PTR v34; // r14
  struct tagTHREADINFO *v35; // rcx
  struct tagWND *v36; // rdx
  _QWORD **v37; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 *v45; // rdx
  __int64 *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  _DWORD *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  _DWORD *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __m128i si128; // xmm0
  __m128i *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rax
  _BOOL8 v79; // r13
  const struct tagWND *TopLevelWindow; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  HANDLE v87; // rax
  _DWORD *v88; // r13
  __int64 v89; // rdx
  const struct tagTHREADINFO **v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rbx
  __int64 v93; // r13
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // r12
  unsigned int v97; // r13d
  unsigned __int8 v98; // dl
  unsigned __int8 v99; // r8
  __int64 v100; // r9
  unsigned int v101; // eax
  const struct tagTHREADINFO **v102; // rcx
  char v103; // bl
  __int64 v104; // rcx
  __int64 v105; // rax
  const struct tagWND *v106; // rax
  __int64 v107; // rdx
  const struct tagWND *v108; // rbx
  int v109; // eax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rdx
  __int64 v114; // rdx
  __int64 v115; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER v116; // [rsp+40h] [rbp-C0h]
  char v117; // [rsp+70h] [rbp-90h]
  char v118; // [rsp+70h] [rbp-90h]
  char v119; // [rsp+71h] [rbp-8Fh]
  char v120; // [rsp+71h] [rbp-8Fh]
  struct tagWND *v123; // [rsp+88h] [rbp-78h]
  struct tagWND *v124; // [rsp+88h] [rbp-78h]
  unsigned int v125; // [rsp+88h] [rbp-78h]
  unsigned int v126; // [rsp+90h] [rbp-70h]
  ULONG_PTR v127; // [rsp+90h] [rbp-70h]
  unsigned int v128; // [rsp+98h] [rbp-68h]
  _DWORD *v129; // [rsp+98h] [rbp-68h]
  __int64 v130; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v131[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v132; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v133[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v134; // [rsp+D0h] [rbp-30h]
  _DWORD *v135; // [rsp+D8h] [rbp-28h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v137; // [rsp+F0h] [rbp-10h]
  __int64 v138; // [rsp+F8h] [rbp-8h] BYREF
  int v139; // [rsp+100h] [rbp+0h]
  __int64 v140; // [rsp+108h] [rbp+8h] BYREF
  int v141; // [rsp+110h] [rbp+10h]
  __int64 v142; // [rsp+118h] [rbp+18h]

  *(_OWORD *)BugCheckParameter2 = 0LL;
  v142 = 0LL;
  *(_OWORD *)v133 = 0LL;
  v137 = -1LL;
  v134 = -1LL;
  *(_OWORD *)v131 = 0LL;
  v132 = -1LL;
  v5 = 0;
  v123 = PtiCurrent();
  v130 = 0LL;
  v140 = 0LL;
  v141 = 0;
  v138 = 0LL;
  v139 = 0;
  Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
  SetSystemInputSource((__int64)&v130);
  if ( !a1 )
  {
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20312)
    && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
  {
    if ( (unsigned int)IsWindowUnderActiveLockScreen(a1, v8) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0x5Bu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      goto LABEL_159;
    }
LABEL_20:
    if ( a2 )
    {
      Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, (ULONG_PTR)a2);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v117 = v18;
    v119 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v123);
      v21 = a2;
      v128 = ThreadId;
      if ( a2 )
      {
        v126 = (unsigned int)PsGetThreadId(*a2);
      }
      else
      {
        v126 = 0;
      }
      v22 = W32GetUserSessionState(v21, v20);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v117,
        v119,
        *(void **)(v22 + 70528),
        4u,
        2u,
        0x5Cu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        a1,
        v126,
        v128);
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v118 = v24;
    LOBYTE(v23) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v120 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(v23, v6);
      LODWORD(v115) = a3;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v118,
        v120,
        *(void **)(v25 + 70528),
        4u,
        2u,
        0x5Du,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v115);
    }
    *(_QWORD *)(W32GetUserSessionState(v23, v6) + 20016) = 0LL;
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v28 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 70528),
        4u,
        2u,
        0x5Eu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( !*(_QWORD *)(W32GetUserSessionState(v27, v26) + 20072)
      || (v33 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20072),
          (_InterlockedCompareExchange((volatile signed __int32 *)(v33 + 520), 0, 0) & 1) != 0) )
    {
      v34 = 0LL;
    }
    else
    {
      v34 = *(_QWORD *)(W32GetUserSessionState(v33, v31) + 20072);
      Win32RawLockedW32Thread::ManualLock(v133, v34);
    }
    if ( a1 )
    {
      v127 = *(_QWORD *)(a1 + 16);
      SetNewForegroundQueue(*(_QWORD *)(v127 + 464), (a3 & 0x200 | 0x100) >> 8);
      Win32RawLockedW32Thread::ManualLock(v131, v127);
      v35 = *(struct tagTHREADINFO **)(a1 + 16);
      v36 = (struct tagWND *)a1;
    }
    else
    {
      v127 = 0LL;
      ResetForegroundQueue(1LL, v31);
      v35 = 0LL;
      v36 = 0LL;
    }
    xxxSetForegroundThreadWithWindowHint(v35, v36);
    if ( (a3 & 0x20) == 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v40, v39) + 20056)
          || !*(_QWORD *)(W32GetUserSessionState(v38, v37) + 20064) )
        {
          goto LABEL_68;
        }
        v41 = *(__int64 **)(W32GetUserSessionState(v38, v37) + 20064);
        v44 = W32GetUserSessionState(v43, v42);
        v45 = v41;
        v46 = *(__int64 **)(v44 + 20056);
      }
      else
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v40, v39) + 20056) )
        {
          v49 = *(_DWORD **)(W32GetUserSessionState(v48, v47) + 20056);
          LODWORD(v140) = *v49;
          v48 = *(_QWORD *)(W32GetUserSessionState(v49, v50) + 20056);
          HIDWORD(v140) = *(_DWORD *)(v48 + 4);
        }
        if ( *(_QWORD *)(W32GetUserSessionState(v48, v47) + 20064) )
        {
          v53 = *(_DWORD **)(W32GetUserSessionState(v52, v51) + 20064);
          LODWORD(v138) = *v53;
          HIDWORD(v138) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v53, v54) + 20064) + 4LL);
        }
        v45 = &v138;
        v46 = &v140;
      }
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((__int64)v46, (__int64)v45, 0LL) )
      {
        ClearKeyboardToggleStates();
        v38 = *(_QWORD **)(W32GetUserSessionState(v56, v55) + 20312);
        if ( *((_QWORD **)v123 + 61) == v38 )
        {
          v37 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v38, v37) + 20312) + 176LL);
          v38 = *v37;
          if ( *v37 != v37 )
          {
            si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            do
            {
              v58 = (__m128i *)*(v38 - 38);
              v58[23] = si128;
              v58[24] = si128;
              v58[34].m128i_i32[3] |= 1u;
              v38 = (_QWORD *)*v38;
            }
            while ( v38 != v37 );
          }
        }
      }
    }
LABEL_68:
    if ( *(_QWORD *)(W32GetUserSessionState(v38, v37) + 20056) )
    {
      v61 = *(_QWORD *)(W32GetUserSessionState(v60, v59) + 20056);
      if ( v61 != *(_QWORD *)(W32GetUserSessionState(v63, v62) + 20064) )
      {
        v60 = *(_QWORD *)(W32GetUserSessionState(v60, v59) + 20056);
        if ( *(_QWORD *)(v60 + 136) )
        {
          v60 = *(unsigned int *)(W32GetUserSessionState(v60, v59) + 68152);
          if ( (v60 & 0x80u) == 0LL )
          {
            xxxApplyGlobalInputSettings();
          }
        }
      }
    }
    v64 = *(_QWORD *)(W32GetUserSessionState(v60, v59) + 20056);
    if ( v64 != *(_QWORD *)(W32GetUserSessionState(v66, v65) + 20064) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v67, v6) + 20064) )
      {
        v69 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 20064);
        if ( *(_QWORD *)(v69 + 136) )
        {
          v70 = W32GetUserSessionState(v69, v68);
          zzzInputFocusLostWindowEvent(*(__int64 **)(*(_QWORD *)(v70 + 20064) + 136LL), 1LL);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v69, v68) + 20056)
        && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v72, v71) + 20056) + 136LL) )
      {
        zzzInputFocusReceivedWindowEvent(1LL, v73);
      }
      v6 = (__int64)a2;
      if ( a2 )
      {
        xxxCancelTracking();
        v76 = W32GetUserSessionState(v75, v74);
        CCursorClip::ClearClip(*(_QWORD *)(v76 + 37408));
        v6 = (__int64)a2;
      }
      v77 = 0LL;
      if ( v34 && (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 520), 0, 0) & 1) == 0 )
      {
        v77 = *(_QWORD *)(v34 + 464);
      }
      v78 = 0LL;
      if ( v6 )
      {
        v78 = *(_QWORD *)(v6 + 464);
      }
      v129 = 0LL;
      if ( v77 && v77 != v78 )
      {
        v135 = AllocQEntryEx(v77 + 40, 0LL, 1);
        if ( !v135 )
        {
LABEL_159:
          LOBYTE(v6) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v131, v6);
          LOBYTE(v113) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v133, v113);
          LOBYTE(v114) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v114);
          return v5;
        }
        v79 = 0LL;
        if ( a1 )
        {
          TopLevelWindow = (const struct tagWND *)GetTopLevelWindow(a1);
          v124 = TopLevelWindow;
          if ( TopLevelWindow )
          {
            if ( (unsigned int)CoreWindowProp::IsComponent(TopLevelWindow, v81) )
            {
              v79 = (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v34, v124) != 0;
            }
          }
        }
        v82 = *(_QWORD *)(PtiKbdFromQ(v77) + 456);
        v125 = *(_DWORD *)(v82 + 268);
        if ( *(_QWORD *)(W32GetUserSessionState(v82, v83) + 20072) )
        {
          v86 = W32GetUserSessionState(v85, v84);
          v87 = PsGetThreadId(**(PETHREAD **)(v86 + 20072));
        }
        else
        {
          v87 = 0LL;
        }
        v116.QuadPart = v79;
        v88 = v135;
        StoreQMessage((ULONG64)v135, 0LL, 0, (__int64)v87, 0LL, 0, 0LL, 5u, v116, 0, (ULONG *)&v130, v125, 0LL, 0LL);
        if ( v34 )
        {
          *((_QWORD *)v88 + 13) = v34;
          SetWakeBit(v34, 8256LL);
        }
        v90 = *(const struct tagTHREADINFO ***)(v77 + 144);
        if ( v90 && IsHungWindow(v90, v89) )
        {
          ProcessHungWindow(*(struct tagWND **)(v77 + 144), v91);
        }
        v6 = (__int64)a2;
      }
      v92 = 0LL;
      if ( v127 && (_InterlockedCompareExchange((volatile signed __int32 *)(v127 + 520), 0, 0) & 1) == 0 )
      {
        v92 = *(_QWORD *)(v127 + 464);
      }
      v93 = 0LL;
      if ( v6 )
      {
        v93 = *(_QWORD *)(v6 + 464);
      }
      if ( v92 )
      {
        if ( v92 != v93 )
        {
          v129 = AllocQEntryEx(v92 + 40, 0LL, 1);
          if ( !v129 )
          {
            goto LABEL_159;
          }
        }
        v94 = anonymous_namespace_::RemoveEventMessage(v92, 5, -1);
        if ( v92 == v93 )
        {
          if ( a1 == *(_QWORD *)(v93 + 144) )
          {
            v112 = 0LL;
            if ( a1 )
            {
              v112 = *(_QWORD *)a1;
            }
            anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)a1, 1uLL, v112);
            anonymous_namespace_::xxxUpdateTray((struct tagWND *)a1);
            v103 = a3;
            if ( (a3 & 4) == 0 )
            {
              xxxSetWindowPos((struct tagWND *)a1, 0, 0, 3);
            }
          }
          else
          {
            v103 = a3;
            if ( (a3 & 1) == 0 )
            {
              if ( v34 )
              {
                PsGetThreadId(*(PETHREAD *)v34);
              }
              anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)a1);
              v6 = *(unsigned int *)(W32GetUserSessionState(v111, v110) + 68148);
              if ( (v6 & 1) != 0 )
              {
                zzzActiveCursorTracking(a1, v6);
              }
              v5 = 1;
              goto LABEL_159;
            }
          }
        }
        else
        {
          if ( v93 || (a3 & 2) != 0 )
          {
            v96 = 0LL;
            if ( a1 )
            {
              v96 = *(_QWORD *)a1;
            }
          }
          else
          {
            v96 = 0LL;
          }
          if ( v94 )
          {
            *(_DWORD *)(v92 + 556) |= 0x8000u;
          }
          v97 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(v92) + 456) + 268LL);
          if ( (v98 & v99) != 0 )
          {
            v100 = 0LL;
          }
          else
          {
            if ( v34 )
            {
              v101 = (unsigned int)PsGetThreadId(*(PETHREAD *)v34);
            }
            else
            {
              v101 = 0;
            }
            v100 = v101;
          }
          StoreQMessage((ULONG64)v129, 0LL, (a3 >> 2) & 1, v100, v96, 0, 0LL, 6u, 0LL, 0, (ULONG *)&v130, v97, 0LL, 0LL);
          *((_QWORD *)v129 + 13) = v127;
          SetWakeBit(v127, 8256LL);
          v102 = *(const struct tagTHREADINFO ***)(v92 + 144);
          if ( v102 && IsHungWindow(v102, v95) )
          {
            ProcessHungWindow(*(struct tagWND **)(v92 + 144), v95);
          }
          v103 = a3;
        }
        if ( (v103 & 0x40) == 0 )
        {
          xxxDeliverRestoreFocusMessage((struct tagWND *)a1, v95);
        }
        v6 = (__int64)a2;
      }
      v104 = 0LL;
      if ( v34 && (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 520), 0, 0) & 1) == 0 )
      {
        v104 = *(_QWORD *)(v34 + 464);
      }
      v105 = 0LL;
      if ( v6 )
      {
        v105 = *(_QWORD *)(v6 + 464);
      }
      if ( v104 && v104 == v105 )
      {
        if ( a1 )
        {
          v106 = (const struct tagWND *)GetTopLevelWindow(a1);
          v108 = v106;
          if ( v106
            && (unsigned int)CoreWindowProp::IsComponent(v106, v107)
            && (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v34, v108) )
          {
            LOBYTE(v5) = 1;
          }
          v109 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
        }
        else
        {
          v109 = 0;
        }
        xxxDeactivate((ULONG_PTR)a2, v109, v5);
      }
    }
    v5 = 1;
    goto LABEL_159;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 70528),
      4u,
      2u,
      0x5Au,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  LOBYTE(v8) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v131, v8);
  LOBYTE(v15) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v133, v15);
  LOBYTE(v16) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v16);
  return 0LL;
}
