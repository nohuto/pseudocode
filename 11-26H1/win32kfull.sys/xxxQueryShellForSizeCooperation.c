/*
 * XREFs of ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall xxxQueryShellForSizeCooperation(struct MOVESIZEDATA *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  int v8; // r14d
  char v9; // bl
  char v10; // si
  __int64 v11; // rax
  char v12; // r15
  char v13; // r13
  __int64 v14; // rax
  const struct tagWND *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // edi
  __int64 v20; // rbx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  char v23; // r14
  char v24; // si
  __int64 v25; // rbx
  __int64 v26; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  if ( (*((_DWORD *)a1 + 50) & 2) != 0 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x14u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  else
  {
    v8 = *((_DWORD *)a1 + 44);
    if ( v8 == 1 || v8 == 2 || v8 == 3 || v8 == 6 )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 70528),
          4u,
          1u,
          0x15u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v8);
      }
      v15 = (const struct tagWND *)*((_QWORD *)a1 + 2);
      if ( !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)8, a2)
        && (IsArranged(v15) && ShellWindowManagement::WindowSubjectToBehavior((__int64)v15, 64LL, 0, 1)
         || ShellWindowManagement::WindowSubjectToBehavior((__int64)v15, 64LL, 1, 0)) )
      {
        v19 = *((_DWORD *)a1 + 44);
        v20 = *((_QWORD *)a1 + 2);
        v21 = PtiCurrent();
        Win32HM_LockIntoThread<0>((__int64)v21, v20, BugCheckParameter3);
        CallShell::xxxWindowSizeStartingHandler(*((CallShell **)a1 + 2), (struct tagWND *)(unsigned int)(v19 + 9));
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v22);
      }
      else
      {
        v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v25 = *((_QWORD *)a1 + 2);
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            *(void **)(v26 + 70528),
            4u,
            1u,
            0x17u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v25);
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(v11 + 70528),
          4u,
          1u,
          0x16u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v8);
      }
    }
  }
}
