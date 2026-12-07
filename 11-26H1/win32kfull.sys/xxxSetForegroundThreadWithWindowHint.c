/*
 * XREFs of ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     xxxClearForegroundThread
 *     xxxSetModernAppWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionServiceSession
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     zzzDelegateInputFocusLostWindowEvent
 */

void __fastcall xxxSetForegroundThreadWithWindowHint(
        struct tagTHREADINFO *a1,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r12
  unsigned int ThreadId; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 *v50; // rcx
  WPP_TRACE_CONTROL_BLOCK *v51; // rcx
  char v52; // bl
  char v53; // r14
  unsigned int v54; // ebp
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  unsigned int v60; // esi
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rdx
  WPP_TRACE_CONTROL_BLOCK *v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rax
  __int64 v80; // rsi
  __int64 ShellSpecialWindow; // rax
  char v82; // bl
  char v83; // di
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rbx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r9
  struct tagTHREADINFO *v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // r9
  __int64 v121; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v123; // [rsp+60h] [rbp-58h]

  if ( a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(a1, a2, a3, a4) + 20072) )
  {
    return;
  }
  if ( !a1 )
  {
    v10 = 0;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20072)
    || *((_QWORD *)a1 + 57) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20072) + 456LL) )
  {
    v10 = *(_DWORD *)(*((_QWORD *)a1 + 57) + 56LL);
LABEL_7:
    if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20072) )
    {
      v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20072) + 456LL) + 56LL);
    }
    else
    {
      v15 = 0LL;
    }
    EtwTraceFocusedProcessChange(v15, v10);
    UserSessionState = W32GetUserSessionState(v17, v16, v18, v19);
    CitProcessForegroundChange((__int64)a1, (__int64)a2, *(_QWORD *)(UserSessionState + 20072));
    if ( a1 )
    {
      ForegroundBoost::SetForegroundPriority((__int64)a1, 1LL, 8LL);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 20072) )
    {
      v25 = W32GetUserSessionState(v7, v6, v8, v9);
      ForegroundBoost::SetForegroundPriority(*(_QWORD *)(v25 + 20072), 0LL, 8LL);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20072) )
  {
    v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 20072);
    v30 = *(_QWORD *)(v27 + 472);
  }
  else
  {
    v30 = 0LL;
  }
  if ( a1 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
  }
  else
  {
    ThreadId = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 20072) )
  {
    v36 = W32GetUserSessionState(v33, v32, v34, v35);
    v37 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v36 + 20072));
  }
  else
  {
    v37 = 0;
  }
  EtwTraceFocusChange(v37, ThreadId);
  if ( *(_QWORD *)(W32GetUserSessionState(v39, v38, v40, v41) + 20072) )
  {
    if ( !a1
      || (v43 = *(_QWORD *)(W32GetUserSessionState(v43, v42, v44, v45) + 20072),
          *(_QWORD *)(v43 + 456) != *((_QWORD *)a1 + 57)) )
    {
      v43 = *(_QWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v42, v44, v45) + 20072);
      *(_DWORD *)(*(_QWORD *)(v43 + 456) + 1060LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v43, v42, v44, v45) + 20072) )
  {
    KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
    if ( KeyboardDelegationTargetQ )
    {
      v50 = *(__int64 **)(KeyboardDelegationTargetQ + 136);
      if ( v50 )
      {
        zzzDelegateInputFocusLostWindowEvent(v50, 0xEu);
      }
    }
    DisableDelegation();
  }
  v51 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v52 = 0;
  }
  v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a1 )
    {
      v54 = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
    }
    else
    {
      v54 = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v51, v46, v47, v48) + 20072) )
    {
      v59 = W32GetUserSessionState(v56, v55, v57, v58);
      v60 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v59 + 20072));
    }
    else
    {
      v60 = 0;
    }
    v61 = W32GetUserSessionState(v56, v55, v57, v58);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v52,
      v53,
      *(void **)(v61 + 70528),
      4u,
      2u,
      0x72u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v60,
      v54);
  }
  *(_QWORD *)(W32GetUserSessionState(v51, v46, v47, v48) + 20072) = a1;
  if ( a1
    && (v62 = *(_QWORD *)(W32GetUserSessionState(v63, v62, v64, v65) + 64680),
        v63 = *(unsigned int *)(*((_QWORD *)a1 + 57) + 56LL),
        v63 == v62) )
  {
    v66 = W32GetUserSessionState(v63, v62, v64, v65);
    *(_DWORD *)(v66 + 15716) |= 2u;
  }
  else
  {
    v67 = W32GetUserSessionState(v63, v62, v64, v65);
    *(_DWORD *)(v67 + 15716) &= ~2u;
  }
  if ( !IsCurrentSessionServiceSession() )
  {
    *(_OWORD *)BugCheckParameter3 = 0LL;
    v123 = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v69, v68, v70, v71) + 20072) )
    {
      LODWORD(BugCheckParameter3[0]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v73, v72, v74, v75)
                                                                         + 20072)
                                                             + 456LL)
                                                 + 56LL);
      v79 = W32GetUserSessionState(LODWORD(BugCheckParameter3[0]), v76, v77, v78);
      HIDWORD(BugCheckParameter3[0]) = (unsigned int)PsGetThreadId(**(PETHREAD **)(v79 + 20072));
      if ( a2 )
      {
        *(_QWORD *)&v123 = *(_QWORD *)a2;
      }
      else
      {
        *(_QWORD *)&v123 = 0LL;
      }
    }
    SendMessageTo(2LL, (__int64)BugCheckParameter3, 32LL);
  }
  if ( a1 )
  {
    v80 = W32GetUserSessionState(v69, v68, v70, v71);
    if ( *(_DWORD *)(v80 + 15056) == 1 )
    {
      ShellSpecialWindow = ShellWindowManagement::GetShellSpecialWindow(*((_QWORD *)a1 + 61), 1);
      if ( ShellSpecialWindow )
      {
        if ( *(struct tagTHREADINFO **)(ShellSpecialWindow + 16) == a1 )
        {
          v69 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v82 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v82 = 0;
          }
          v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v82 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v68, v70, v71);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v82,
              v83,
              *(void **)(v84 + 70528),
              4u,
              6u,
              0x73u,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
          *(_DWORD *)(v80 + 15056) = 2;
        }
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v69, v68, v70, v71) + 20072) )
  {
    v90 = *(_QWORD *)(W32GetUserSessionState(v86, v85, v87, v88) + 20072);
    if ( *(_QWORD *)(v90 + 472) )
    {
      v94 = *(unsigned int *)(W32GetUserSessionState(v90, v89, v91, v92) + 68152);
      if ( (v94 & 0x80u) != 0LL
        || !*(_QWORD *)(W32GetUserSessionState(v94, v93, v95, v96) + 15248)
        || (v101 = *(_QWORD *)(W32GetUserSessionState(v98, v97, v99, v100) + 15248),
            v101 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v103, v102, v104, v105) + 20072) + 472LL)) )
      {
        v106 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v106, v30, (__int64 *)BugCheckParameter3);
        v111 = W32GetUserSessionState(v108, v107, v109, v110);
        xxxChangeForegroundKeyboardTable(v30, *(_QWORD *)(*(_QWORD *)(v111 + 20072) + 472LL), 0LL);
        Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
      }
    }
  }
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v116 = W32GetUserSessionState(v113, v112, v114, v115);
    *(_OWORD *)(v116 + 15472) = 0LL;
    *(_OWORD *)(v116 + 15488) = 0LL;
    v121 = W32GetUserSessionState(v118, v117, v119, v120);
    ++*(_DWORD *)(*(_QWORD *)(v121 + 21040) + 6988LL);
  }
}
