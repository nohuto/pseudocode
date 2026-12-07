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

__int64 __fastcall EditionDriverUninitialize(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  DesktopRecalc *v6; // rcx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  ShellForegroundBoost *v14; // rcx
  __int64 v15; // r8
  int v16; // edx
  struct _tagFOREGROUNDGLOBALS *UserForegroundGlobals; // rbx
  __int64 v18; // r8
  void *v19; // rcx
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 SessionState; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 UserSessionState; // rbx
  __int64 v34; // rax
  int v35; // edx
  int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rax
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64072) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    Win32FreePool(*(void **)(UserSessionState + 64072));
    *(_QWORD *)(UserSessionState + 64072) = 0LL;
  }
  CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(v4, v3, v5);
  DesktopRecalc::SessionCleanup(v6);
  UninitializeWinArrangeGlobal(v8, v7, v9);
  CTopologyManager::SessionCleanup(v11, v10, v12);
  ShellForegroundBoost::UnInitialize(v14, v13, v15);
  UserForegroundGlobals = W32GetUserForegroundGlobals();
  v19 = (void *)*((_QWORD *)UserForegroundGlobals + 4);
  if ( v19 )
  {
    Win32FreePool(v19);
  }
  *((_QWORD *)UserForegroundGlobals + 4) = 0LL;
  CursorApiRouter::Cleanup((int)v19, v16, v18);
  CleanupFeedbackData(v21, v20, v22);
  if ( *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 58704) )
  {
    v34 = W32GetUserSessionState(v27, v26, v28);
    KeCancelTimer(*(PKTIMER *)(v34 + 58704));
    v38 = W32GetUserSessionState(v36, v35, v37);
    Win32FreePool(*(void **)(v38 + 58704));
    *(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 58704) = 0LL;
  }
  SessionState = W32GetSessionState(v27);
  FreePerSessionWin32kCall((__int64 *)(SessionState + 144));
  v31 = W32GetSessionState(v30);
  FreeWin32kApiSetTable((PVOID **)(v31 + 144));
  return 0LL;
}
