/*
 * XREFs of EditionUnloadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupGlobalCursorSizes@@YAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall EditionUnloadCursorsAndIcons(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax

  LODWORD(v3) = (_DWORD)WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xAu,
      &WPP_882d18390a0736e41797bb984001db14_Traceguids);
  }
  v7 = 0LL;
  v8 = 7LL;
  do
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v3, a2, a3) + v7 + 33536);
    if ( v9 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
      if ( CurrentProcessWin32Process )
      {
        v20 = -*(_QWORD *)CurrentProcessWin32Process;
        v19 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v19;
      }
      *(_QWORD *)(v9 + 24) = CurrentProcessWin32Process;
      v22 = W32GetUserSessionState(v20, v19, v21);
      HMAssignmentUnlock(v7 + v22 + 33536);
    }
    v7 += 552LL;
    --v8;
  }
  while ( v8 );
  v10 = 0LL;
  v11 = 19LL;
  do
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v3, a2, a3) + v10 + 23048);
    if ( v12 )
    {
      v13 = PsGetCurrentProcessWin32Process(v3);
      if ( v13 )
      {
        v15 = -*(_QWORD *)v13;
        v14 = -(__int64)(*(_QWORD *)v13 != 0LL);
        v13 &= v14;
      }
      *(_QWORD *)(v12 + 24) = v13;
      v17 = W32GetUserSessionState(v15, v14, v16);
      HMAssignmentUnlock(v10 + v17 + 23048);
    }
    v10 += 552LL;
    --v11;
  }
  while ( v11 );
  CleanupGlobalCursorSizes(v3, a2, a3);
}
