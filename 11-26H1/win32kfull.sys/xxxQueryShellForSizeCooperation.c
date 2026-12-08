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

void __fastcall xxxQueryShellForSizeCooperation(struct MOVESIZEDATA *a1, __int64 a2)
{
  char v3; // bl
  char v4; // si
  __int64 UserSessionState; // rax
  int v6; // r14d
  char v7; // bl
  char v8; // si
  __int64 v9; // rax
  char v10; // r15
  char v11; // r13
  __int64 v12; // rax
  const struct tagWND *v13; // r14
  __int64 v14; // rdx
  int v15; // edi
  __int64 v16; // rbx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  char v19; // r14
  char v20; // si
  __int64 v21; // rbx
  __int64 v22; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  if ( (*((_DWORD *)a1 + 50) & 2) != 0 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x14u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  else
  {
    v6 = *((_DWORD *)a1 + 44);
    if ( v6 == 1 || v6 == 2 || v6 == 3 || v6 == 6 )
    {
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v12 + 70528),
          4u,
          1u,
          0x15u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v6);
      }
      v13 = (const struct tagWND *)*((_QWORD *)a1 + 2);
      if ( !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)8, a2)
        && (IsArranged(v13) && ShellWindowManagement::WindowSubjectToBehavior((__int64)v13, 64LL, 0, 1)
         || ShellWindowManagement::WindowSubjectToBehavior((__int64)v13, 64LL, 1, 0)) )
      {
        v15 = *((_DWORD *)a1 + 44);
        v16 = *((_QWORD *)a1 + 2);
        v17 = PtiCurrent();
        Win32HM_LockIntoThread<0>((__int64)v17, v16, BugCheckParameter3);
        CallShell::xxxWindowSizeStartingHandler(*((CallShell **)a1 + 2), (struct tagWND *)(unsigned int)(v15 + 9));
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
      }
      else
      {
        v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v21 = *((_QWORD *)a1 + 2);
          v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            *(void **)(v22 + 70528),
            4u,
            1u,
            0x17u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v21);
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v9 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(v9 + 70528),
          4u,
          1u,
          0x16u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v6);
      }
    }
  }
}
