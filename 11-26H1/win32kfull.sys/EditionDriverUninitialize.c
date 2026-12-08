/*
 * XREFs of EditionDriverUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?Cleanup@CursorApiRouter@@SAXXZ
 *     ?CleanupFeedbackData@@YAXXZ
 *     ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 *     ?SessionCleanup@CTopologyManager@@SAXXZ
 *     ?SessionCleanup@DesktopRecalc@@YAXXZ
 *     ?UnInitialize@ShellForegroundBoost@@YAXXZ
 *     ?UninitializeWinArrangeGlobal@@YAXXZ
 *     FreePerSessionWin32kCall
 *     FreeWin32kApiSetTable
 */

__int64 __fastcall EditionDriverUninitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  DesktopRecalc *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  ShellForegroundBoost *v10; // rcx
  __int64 v11; // rdx
  struct _tagFOREGROUNDGLOBALS *UserForegroundGlobals; // rbx
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 SessionState; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 UserSessionState; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 64072) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    Win32FreePool(*(void **)(UserSessionState + 64072));
    *(_QWORD *)(UserSessionState + 64072) = 0LL;
  }
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v3, v2);
  DesktopRecalc::SessionCleanup(v4);
  UninitializeWinArrangeGlobal(v6, v5);
  CTopologyManager::SessionCleanup(v8, v7);
  ShellForegroundBoost::UnInitialize(v10, v9);
  UserForegroundGlobals = W32GetUserForegroundGlobals();
  v13 = (void *)*((_QWORD *)UserForegroundGlobals + 4);
  if ( v13 )
  {
    Win32FreePool(v13);
  }
  *((_QWORD *)UserForegroundGlobals + 4) = 0LL;
  CursorApiRouter::Cleanup((__int64)v13, v11);
  CleanupFeedbackData(v15, v14);
  if ( *(_QWORD *)(W32GetUserSessionState(v17, v16) + 58704) )
  {
    v25 = W32GetUserSessionState(v19, v18);
    KeCancelTimer(*(PKTIMER *)(v25 + 58704));
    v28 = W32GetUserSessionState(v27, v26);
    Win32FreePool(*(void **)(v28 + 58704));
    *(_QWORD *)(W32GetUserSessionState(v30, v29) + 58704) = 0LL;
  }
  SessionState = W32GetSessionState(v19);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 144));
  v22 = W32GetSessionState(v21);
  FreeWin32kApiSetTable((PVOID **)(v22 + 144));
  return 0LL;
}
