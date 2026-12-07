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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // bl
  char v14; // si
  __int64 UserSessionState; // rax
  char v16; // bl
  char v17; // si
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  char v22; // al
  unsigned int ThreadId; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  PETHREAD *v27; // rcx
  __int64 v28; // rax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // al
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  char v36; // bl
  char v37; // r14
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rcx
  ULONG_PTR v44; // r14
  __int64 v45; // r8
  __int64 v46; // r9
  struct tagTHREADINFO *v47; // rcx
  struct tagWND *v48; // rdx
  _QWORD **v49; // rdx
  _QWORD *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 *v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 *v63; // rdx
  __int64 *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  _DWORD *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  _DWORD *v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __m128i si128; // xmm0
  __m128i *v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rbx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // rdx
  __int64 v116; // r8
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // r9
  __int64 v121; // rax
  __int64 v122; // rbx
  __int64 v123; // rax
  _BOOL8 v124; // r13
  const struct tagWND *TopLevelWindow; // rax
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // r8
  __int64 v130; // r9
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // r8
  __int64 v134; // r9
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // rax
  HANDLE v140; // rax
  _DWORD *v141; // r13
  __int64 v142; // rdx
  __int64 v143; // r8
  const struct tagTHREADINFO **v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // r8
  __int64 v147; // rbx
  __int64 v148; // r13
  int v149; // eax
  __int64 v150; // rdx
  __int64 v151; // r8
  __int64 v152; // r9
  __int64 v153; // r12
  unsigned int v154; // r13d
  unsigned __int8 v155; // dl
  unsigned __int8 v156; // r8
  __int64 v157; // r9
  unsigned int v158; // eax
  __int64 v159; // r8
  __int64 v160; // r9
  const struct tagTHREADINFO **v161; // rcx
  char v162; // bl
  __int64 v163; // rcx
  __int64 v164; // rax
  const struct tagWND *v165; // rax
  __int64 v166; // rdx
  __int64 v167; // r8
  __int64 v168; // r9
  const struct tagWND *v169; // rbx
  __int64 v170; // r8
  __int64 v171; // r9
  int v172; // eax
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // r8
  __int64 v176; // r9
  __int64 v177; // r8
  __int64 v178; // r9
  __int64 v179; // r8
  __int64 v180; // rdx
  __int64 v181; // r8
  __int64 v182; // r9
  __int64 v183; // rdx
  __int64 v184; // rdx
  __int64 v185; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER v186; // [rsp+40h] [rbp-C0h]
  char v187; // [rsp+70h] [rbp-90h]
  char v188; // [rsp+70h] [rbp-90h]
  char v189; // [rsp+71h] [rbp-8Fh]
  char v190; // [rsp+71h] [rbp-8Fh]
  struct tagWND *v193; // [rsp+88h] [rbp-78h]
  struct tagWND *v194; // [rsp+88h] [rbp-78h]
  unsigned int v195; // [rsp+88h] [rbp-78h]
  unsigned int v196; // [rsp+90h] [rbp-70h]
  ULONG_PTR v197; // [rsp+90h] [rbp-70h]
  unsigned int v198; // [rsp+98h] [rbp-68h]
  _DWORD *v199; // [rsp+98h] [rbp-68h]
  __int64 v200; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v201[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v202; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v203[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v204; // [rsp+D0h] [rbp-30h]
  _DWORD *v205; // [rsp+D8h] [rbp-28h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v207; // [rsp+F0h] [rbp-10h]
  __int64 v208; // [rsp+F8h] [rbp-8h] BYREF
  int v209; // [rsp+100h] [rbp+0h]
  __int64 v210; // [rsp+108h] [rbp+8h] BYREF
  int v211; // [rsp+110h] [rbp+10h]
  __int64 v212; // [rsp+118h] [rbp+18h]

  *(_OWORD *)BugCheckParameter2 = 0LL;
  v212 = 0LL;
  *(_OWORD *)v203 = 0LL;
  v207 = -1LL;
  v204 = -1LL;
  *(_OWORD *)v201 = 0LL;
  v202 = -1LL;
  v5 = 0;
  v193 = PtiCurrent();
  v200 = 0LL;
  v210 = 0LL;
  v211 = 0;
  v208 = 0LL;
  v209 = 0;
  Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
  SetSystemInputSource((__int64)&v200);
  if ( !a1 )
  {
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20312)
    && *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
  {
    if ( (unsigned int)IsWindowUnderActiveLockScreen(a1, v10, v11, v12) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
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
      || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v22 = 0;
    }
    v187 = v22;
    v189 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v193);
      v27 = a2;
      v198 = ThreadId;
      if ( a2 )
      {
        v196 = (unsigned int)PsGetThreadId(*a2);
      }
      else
      {
        v196 = 0;
      }
      v28 = W32GetUserSessionState(v27, v24, v25, v26);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v187,
        v189,
        *(void **)(v28 + 70528),
        4u,
        2u,
        0x5Cu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        a1,
        v196,
        v198);
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v30 = 0;
    }
    v188 = v30;
    LOBYTE(v29) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v190 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(v29, v6, v8, v9);
      LODWORD(v185) = a3;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v188,
        v190,
        *(void **)(v31 + 70528),
        4u,
        2u,
        0x5Du,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v185);
    }
    *(_QWORD *)(W32GetUserSessionState(v29, v6, v8, v9) + 20016) = 0LL;
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v36 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 70528),
        4u,
        2u,
        0x5Eu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    if ( !*(_QWORD *)(W32GetUserSessionState(v35, v32, v33, v34) + 20072)
      || (v43 = *(_QWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 20072),
          (_InterlockedCompareExchange((volatile signed __int32 *)(v43 + 520), 0, 0) & 1) != 0) )
    {
      v44 = 0LL;
    }
    else
    {
      v44 = *(_QWORD *)(W32GetUserSessionState(v43, v39, v41, v42) + 20072);
      Win32RawLockedW32Thread::ManualLock(v203, v44);
    }
    if ( a1 )
    {
      v197 = *(_QWORD *)(a1 + 16);
      SetNewForegroundQueue(*(_QWORD *)(v197 + 464), (a3 & 0x200 | 0x100) >> 8, v41, v42);
      Win32RawLockedW32Thread::ManualLock(v201, v197);
      v47 = *(struct tagTHREADINFO **)(a1 + 16);
      v48 = (struct tagWND *)a1;
    }
    else
    {
      v197 = 0LL;
      ResetForegroundQueue(1LL, v39, v41, v42);
      v47 = 0LL;
      v48 = 0LL;
    }
    xxxSetForegroundThreadWithWindowHint(v47, v48, v45, v46);
    if ( (a3 & 0x20) == 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v54, v53, v55, v56) + 20056)
          || !*(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 20064) )
        {
          goto LABEL_68;
        }
        v57 = *(__int64 **)(W32GetUserSessionState(v50, v49, v51, v52) + 20064);
        v62 = W32GetUserSessionState(v59, v58, v60, v61);
        v63 = v57;
        v64 = *(__int64 **)(v62 + 20056);
      }
      else
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v54, v53, v55, v56) + 20056) )
        {
          v69 = *(_DWORD **)(W32GetUserSessionState(v66, v65, v67, v68) + 20056);
          LODWORD(v210) = *v69;
          v66 = *(_QWORD *)(W32GetUserSessionState(v69, v70, v71, v72) + 20056);
          HIDWORD(v210) = *(_DWORD *)(v66 + 4);
        }
        if ( *(_QWORD *)(W32GetUserSessionState(v66, v65, v67, v68) + 20064) )
        {
          v77 = *(_DWORD **)(W32GetUserSessionState(v74, v73, v75, v76) + 20064);
          LODWORD(v208) = *v77;
          HIDWORD(v208) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v77, v78, v79, v80) + 20064) + 4LL);
        }
        v63 = &v208;
        v64 = &v210;
      }
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((__int64)v64, (__int64)v63, 0LL) )
      {
        ClearKeyboardToggleStates();
        v50 = *(_QWORD **)(W32GetUserSessionState(v82, v81, v83, v84) + 20312);
        if ( *((_QWORD **)v193 + 61) == v50 )
        {
          v49 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 20312) + 176LL);
          v50 = *v49;
          if ( *v49 != v49 )
          {
            si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            do
            {
              v86 = (__m128i *)*(v50 - 38);
              v86[23] = si128;
              v86[24] = si128;
              v86[34].m128i_i32[3] |= 1u;
              v50 = (_QWORD *)*v50;
            }
            while ( v50 != v49 );
          }
        }
      }
    }
LABEL_68:
    if ( *(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 20056) )
    {
      v91 = *(_QWORD *)(W32GetUserSessionState(v88, v87, v89, v90) + 20056);
      if ( v91 != *(_QWORD *)(W32GetUserSessionState(v93, v92, v94, v95) + 20064) )
      {
        v88 = *(_QWORD *)(W32GetUserSessionState(v88, v87, v89, v90) + 20056);
        if ( *(_QWORD *)(v88 + 136) )
        {
          v88 = *(unsigned int *)(W32GetUserSessionState(v88, v87, v89, v90) + 68152);
          if ( (v88 & 0x80u) == 0LL )
          {
            xxxApplyGlobalInputSettings();
          }
        }
      }
    }
    v96 = *(_QWORD *)(W32GetUserSessionState(v88, v87, v89, v90) + 20056);
    if ( v96 != *(_QWORD *)(W32GetUserSessionState(v98, v97, v99, v100) + 20064) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v101, v6, v102, v103) + 20064) )
      {
        v105 = *(_QWORD *)(W32GetUserSessionState(v105, v104, v106, v107) + 20064);
        if ( *(_QWORD *)(v105 + 136) )
        {
          v108 = W32GetUserSessionState(v105, v104, v106, v107);
          zzzInputFocusLostWindowEvent(*(__int64 **)(*(_QWORD *)(v108 + 20064) + 136LL), 1LL, v109, v110);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v105, v104, v106, v107) + 20056)
        && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v112, v111, v113, v114) + 20056) + 136LL) )
      {
        zzzInputFocusReceivedWindowEvent(1LL, v115, v116, v114);
      }
      v6 = (__int64)a2;
      if ( a2 )
      {
        xxxCancelTracking();
        v121 = W32GetUserSessionState(v118, v117, v119, v120);
        CCursorClip::ClearClip(*(_QWORD *)(v121 + 37408));
        v6 = (__int64)a2;
      }
      v122 = 0LL;
      if ( v44 && (_InterlockedCompareExchange((volatile signed __int32 *)(v44 + 520), 0, 0) & 1) == 0 )
      {
        v122 = *(_QWORD *)(v44 + 464);
      }
      v123 = 0LL;
      if ( v6 )
      {
        v123 = *(_QWORD *)(v6 + 464);
      }
      v199 = 0LL;
      if ( v122 && v122 != v123 )
      {
        v205 = AllocQEntryEx(v122 + 40, 0LL, 1LL, v114);
        if ( !v205 )
        {
LABEL_159:
          LOBYTE(v6) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v201, v6);
          LOBYTE(v183) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v203, v183);
          LOBYTE(v184) = 1;
          Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v184);
          return v5;
        }
        v124 = 0LL;
        if ( a1 )
        {
          TopLevelWindow = (const struct tagWND *)GetTopLevelWindow(a1);
          v194 = TopLevelWindow;
          if ( TopLevelWindow )
          {
            if ( (unsigned int)CoreWindowProp::IsComponent(TopLevelWindow, v126, v127, v128) )
            {
              v124 = (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v44, v194, v129, v130) != 0;
            }
          }
        }
        v131 = *(_QWORD *)(PtiKbdFromQ(v122) + 456);
        v195 = *(_DWORD *)(v131 + 268);
        if ( *(_QWORD *)(W32GetUserSessionState(v131, v132, v133, v134) + 20072) )
        {
          v139 = W32GetUserSessionState(v136, v135, v137, v138);
          v140 = PsGetThreadId(**(PETHREAD **)(v139 + 20072));
        }
        else
        {
          v140 = 0LL;
        }
        v186.QuadPart = v124;
        v141 = v205;
        StoreQMessage((ULONG64)v205, 0LL, 0, (__int64)v140, 0LL, 0, 0LL, 5u, v186, 0, (ULONG *)&v200, v195, 0LL, 0LL);
        if ( v44 )
        {
          *((_QWORD *)v141 + 13) = v44;
          SetWakeBit(v44, 8256LL, v143, v114);
        }
        v144 = *(const struct tagTHREADINFO ***)(v122 + 144);
        if ( v144 && IsHungWindow(v144, v142, v143, v114) )
        {
          ProcessHungWindow(*(struct tagWND **)(v122 + 144), v145, v146, v114);
        }
        v6 = (__int64)a2;
      }
      v147 = 0LL;
      if ( v197 && (_InterlockedCompareExchange((volatile signed __int32 *)(v197 + 520), 0, 0) & 1) == 0 )
      {
        v147 = *(_QWORD *)(v197 + 464);
      }
      v148 = 0LL;
      if ( v6 )
      {
        v148 = *(_QWORD *)(v6 + 464);
      }
      if ( v147 )
      {
        if ( v147 != v148 )
        {
          v199 = AllocQEntryEx(v147 + 40, 0LL, 1LL, v114);
          if ( !v199 )
          {
            goto LABEL_159;
          }
        }
        v149 = anonymous_namespace_::RemoveEventMessage(v147, 5, -1);
        if ( v147 == v148 )
        {
          if ( a1 == *(_QWORD *)(v148 + 144) )
          {
            v179 = 0LL;
            if ( a1 )
            {
              v179 = *(_QWORD *)a1;
            }
            anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)a1, 1uLL, v179, v152);
            anonymous_namespace_::xxxUpdateTray((struct tagWND *)a1, v180, v181, v182);
            v162 = a3;
            if ( (a3 & 4) == 0 )
            {
              xxxSetWindowPos((struct tagWND *)a1, 0, 0, 3);
            }
          }
          else
          {
            v162 = a3;
            if ( (a3 & 1) == 0 )
            {
              if ( v44 )
              {
                PsGetThreadId(*(PETHREAD *)v44);
              }
              anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)a1);
              v6 = *(unsigned int *)(W32GetUserSessionState(v174, v173, v175, v176) + 68148);
              if ( (v6 & 1) != 0 )
              {
                zzzActiveCursorTracking(a1, v6, v177, v178);
              }
              v5 = 1;
              goto LABEL_159;
            }
          }
        }
        else
        {
          if ( v148 || (a3 & 2) != 0 )
          {
            v153 = 0LL;
            if ( a1 )
            {
              v153 = *(_QWORD *)a1;
            }
          }
          else
          {
            v153 = 0LL;
          }
          if ( v149 )
          {
            *(_DWORD *)(v147 + 556) |= 0x8000u;
          }
          v154 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(v147) + 456) + 268LL);
          if ( (v155 & v156) != 0 )
          {
            v157 = 0LL;
          }
          else
          {
            if ( v44 )
            {
              v158 = (unsigned int)PsGetThreadId(*(PETHREAD *)v44);
            }
            else
            {
              v158 = 0;
            }
            v157 = v158;
          }
          StoreQMessage(
            (ULONG64)v199,
            0LL,
            (a3 >> 2) & 1,
            v157,
            v153,
            0,
            0LL,
            6u,
            0LL,
            0,
            (ULONG *)&v200,
            v154,
            0LL,
            0LL);
          *((_QWORD *)v199 + 13) = v197;
          SetWakeBit(v197, 8256LL, v159, v160);
          v161 = *(const struct tagTHREADINFO ***)(v147 + 144);
          if ( v161 && IsHungWindow(v161, v150, v151, v152) )
          {
            ProcessHungWindow(*(struct tagWND **)(v147 + 144), v150, v151, v152);
          }
          v162 = a3;
        }
        if ( (v162 & 0x40) == 0 )
        {
          xxxDeliverRestoreFocusMessage((struct tagWND *)a1, v150, v151, v152);
        }
        v6 = (__int64)a2;
      }
      v163 = 0LL;
      if ( v44 && (_InterlockedCompareExchange((volatile signed __int32 *)(v44 + 520), 0, 0) & 1) == 0 )
      {
        v163 = *(_QWORD *)(v44 + 464);
      }
      v164 = 0LL;
      if ( v6 )
      {
        v164 = *(_QWORD *)(v6 + 464);
      }
      if ( v163 && v163 == v164 )
      {
        if ( a1 )
        {
          v165 = (const struct tagWND *)GetTopLevelWindow(a1);
          v169 = v165;
          if ( v165
            && (unsigned int)CoreWindowProp::IsComponent(v165, v166, v167, v168)
            && (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v44, v169, v170, v171) )
          {
            LOBYTE(v5) = 1;
          }
          v172 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
        }
        else
        {
          v172 = 0;
        }
        xxxDeactivate((ULONG_PTR)a2, v172, v5);
      }
    }
    v5 = 1;
    goto LABEL_159;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 70528),
      4u,
      2u,
      0x5Au,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  LOBYTE(v10) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v201, v10);
  LOBYTE(v19) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)v203, v19);
  LOBYTE(v20) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v20);
  return 0LL;
}
