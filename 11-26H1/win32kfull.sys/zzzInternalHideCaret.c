/*
 * XREFs of zzzInternalHideCaret
 * Callers:
 *     NtUserHideCaret
 *     xxxBeginPaint
 *     xxxScrollWindowEx
 *     zzzInternalDestroyCaret
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     xxxWindowEvent
 */

void zzzInternalHideCaret()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 UserSessionState; // rax

  v0 = *((_QWORD *)PtiCurrent() + 58);
  if ( (*(_DWORD *)(v0 + 472) & 1) != 0 )
  {
    UT_InvertCaret();
  }
  *(_DWORD *)(v0 + 472) &= ~1u;
  if ( ++*(_DWORD *)(v0 + 476) == 1 )
  {
    RemoveCaretTimer(*(struct tagWND **)(v0 + 464), (struct tagQ *)v0);
    UserSessionState = W32GetUserSessionState(v2, v1, v3, v4);
    xxxWindowEvent(0x8003u, *(__int64 **)(v0 + 464), 0xFFFFFFF8, 0, *(_DWORD *)(UserSessionState + 71872) != 0 ? 2 : 0);
  }
}
