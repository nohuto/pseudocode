/*
 * XREFs of EditionUnloadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupGlobalCursorSizes@@YAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall EditionUnloadCursorsAndIcons(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax

  v2 = WPP_GLOBAL_Control;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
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
      3u,
      0xAu,
      &WPP_882d18390a0736e41797bb984001db14_Traceguids);
  }
  v6 = 0LL;
  v7 = 7LL;
  do
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v2, a2) + v6 + 33536);
    if ( v8 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
      if ( CurrentProcessWin32Process )
      {
        v18 = -*(_QWORD *)CurrentProcessWin32Process;
        v17 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v17;
      }
      *(_QWORD *)(v8 + 24) = CurrentProcessWin32Process;
      v19 = W32GetUserSessionState(v18, v17);
      HMAssignmentUnlock(v6 + v19 + 33536);
    }
    v6 += 552LL;
    --v7;
  }
  while ( v7 );
  v9 = 0LL;
  v10 = 19LL;
  do
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v2, a2) + v9 + 23048);
    if ( v11 )
    {
      v12 = PsGetCurrentProcessWin32Process(v2);
      if ( v12 )
      {
        v14 = -*(_QWORD *)v12;
        v13 = -(__int64)(*(_QWORD *)v12 != 0LL);
        v12 &= v13;
      }
      *(_QWORD *)(v11 + 24) = v12;
      v15 = W32GetUserSessionState(v14, v13);
      HMAssignmentUnlock(v9 + v15 + 23048);
    }
    v9 += 552LL;
    --v10;
  }
  while ( v10 );
  CleanupGlobalCursorSizes((__int64)v2, a2);
}
