/*
 * XREFs of ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?ArrangeActionCompatibleWithStyle@@YAHPEAUtagWND@@W4_WARR_ACTIONS@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 * Callees:
 *     <none>
 */

bool __fastcall IsGhostWindowClass(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 *v4; // rcx
  __int16 v5; // bx

  v4 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  v5 = *v4;
  return v5 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v4, a2, a3, a4) + 21040) + 900LL);
}
