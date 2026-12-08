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

void __fastcall xxxSetForegroundThreadWithWindowHint(struct tagTHREADINFO *a1, struct tagWND *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r12
  unsigned int ThreadId; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 *v30; // rcx
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // bl
  char v33; // r14
  unsigned int v34; // ebp
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // esi
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rsi
  __int64 ShellSpecialWindow; // rax
  char v52; // bl
  char v53; // di
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  struct tagTHREADINFO *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v77; // [rsp+60h] [rbp-58h]

  if ( a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(a1, a2) + 20072) )
  {
    return;
  }
  if ( !a1 )
  {
    v6 = 0;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20072)
    || *((_QWORD *)a1 + 57) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20072) + 456LL) )
  {
    v6 = *(_DWORD *)(*((_QWORD *)a1 + 57) + 56LL);
LABEL_7:
    if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20072) )
    {
      v9 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 20072) + 456LL) + 56LL);
    }
    else
    {
      v9 = 0LL;
    }
    EtwTraceFocusedProcessChange(v9, v6);
    UserSessionState = W32GetUserSessionState(v11, v10);
    CitProcessForegroundChange((__int64)a1, (__int64)a2, *(_QWORD *)(UserSessionState + 20072));
    if ( a1 )
    {
      ForegroundBoost::SetForegroundPriority((__int64)a1, 1LL, 8LL);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20072) )
    {
      v15 = W32GetUserSessionState(v5, v4);
      ForegroundBoost::SetForegroundPriority(*(_QWORD *)(v15 + 20072), 0LL, 8LL);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20072) )
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20072);
    v18 = *(_QWORD *)(v17 + 472);
  }
  else
  {
    v18 = 0LL;
  }
  if ( a1 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
  }
  else
  {
    ThreadId = 0;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20072) )
  {
    v22 = W32GetUserSessionState(v21, v20);
    v23 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v22 + 20072));
  }
  else
  {
    v23 = 0;
  }
  EtwTraceFocusChange(v23, ThreadId);
  if ( *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20072) )
  {
    if ( !a1
      || (v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20072), *(_QWORD *)(v27 + 456) != *((_QWORD *)a1 + 57)) )
    {
      v27 = *(_QWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v26) + 20072);
      *(_DWORD *)(*(_QWORD *)(v27 + 456) + 1060LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20072) )
  {
    KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
    if ( KeyboardDelegationTargetQ )
    {
      v30 = *(__int64 **)(KeyboardDelegationTargetQ + 136);
      if ( v30 )
      {
        zzzDelegateInputFocusLostWindowEvent(v30, 14);
      }
    }
    DisableDelegation();
  }
  v31 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v32 = 0;
  }
  v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a1 )
    {
      v34 = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
    }
    else
    {
      v34 = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v31, v28) + 20072) )
    {
      v37 = W32GetUserSessionState(v36, v35);
      v38 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v37 + 20072));
    }
    else
    {
      v38 = 0;
    }
    v39 = W32GetUserSessionState(v36, v35);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(v39 + 70528),
      4u,
      2u,
      0x72u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v38,
      v34);
  }
  *(_QWORD *)(W32GetUserSessionState(v31, v28) + 20072) = a1;
  if ( a1
    && (v40 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 64680),
        v41 = *(unsigned int *)(*((_QWORD *)a1 + 57) + 56LL),
        v41 == v40) )
  {
    v42 = W32GetUserSessionState(v41, v40);
    *(_DWORD *)(v42 + 15716) |= 2u;
  }
  else
  {
    v43 = W32GetUserSessionState(v41, v40);
    *(_DWORD *)(v43 + 15716) &= ~2u;
  }
  if ( !IsCurrentSessionServiceSession() )
  {
    *(_OWORD *)BugCheckParameter3 = 0LL;
    v77 = 0LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v45, v44) + 20072) )
    {
      LODWORD(BugCheckParameter3[0]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v47, v46) + 20072)
                                                             + 456LL)
                                                 + 56LL);
      v49 = W32GetUserSessionState(LODWORD(BugCheckParameter3[0]), v48);
      HIDWORD(BugCheckParameter3[0]) = (unsigned int)PsGetThreadId(**(PETHREAD **)(v49 + 20072));
      if ( a2 )
      {
        *(_QWORD *)&v77 = *(_QWORD *)a2;
      }
      else
      {
        *(_QWORD *)&v77 = 0LL;
      }
    }
    SendMessageTo(2LL, (__int64)BugCheckParameter3, 32LL);
  }
  if ( a1 )
  {
    v50 = W32GetUserSessionState(v45, v44);
    if ( *(_DWORD *)(v50 + 15056) == 1 )
    {
      ShellSpecialWindow = ShellWindowManagement::GetShellSpecialWindow(*((_QWORD *)a1 + 61), 1);
      if ( ShellSpecialWindow )
      {
        if ( *(struct tagTHREADINFO **)(ShellSpecialWindow + 16) == a1 )
        {
          v45 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v52 = 0;
          }
          v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v52,
              v53,
              *(void **)(v54 + 70528),
              4u,
              6u,
              0x73u,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
          *(_DWORD *)(v50 + 15056) = 2;
        }
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v45, v44) + 20072) )
  {
    v58 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 20072);
    if ( *(_QWORD *)(v58 + 472) )
    {
      v60 = *(unsigned int *)(W32GetUserSessionState(v58, v57) + 68152);
      if ( (v60 & 0x80u) != 0LL
        || !*(_QWORD *)(W32GetUserSessionState(v60, v59) + 15248)
        || (v63 = *(_QWORD *)(W32GetUserSessionState(v62, v61) + 15248),
            v63 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v65, v64) + 20072) + 472LL)) )
      {
        v66 = PtiCurrent();
        Win32HM_LockIntoThread<1>((__int64)v66, v18, (__int64 *)BugCheckParameter3);
        v69 = W32GetUserSessionState(v68, v67);
        xxxChangeForegroundKeyboardTable(v18, *(_QWORD *)(*(_QWORD *)(v69 + 20072) + 472LL), 0LL);
        Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
      }
    }
  }
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v72 = W32GetUserSessionState(v71, v70);
    *(_OWORD *)(v72 + 15472) = 0LL;
    *(_OWORD *)(v72 + 15488) = 0LL;
    v75 = W32GetUserSessionState(v74, v73);
    ++*(_DWORD *)(*(_QWORD *)(v75 + 21040) + 6988LL);
  }
}
