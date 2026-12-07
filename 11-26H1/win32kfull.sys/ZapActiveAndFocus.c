/*
 * XREFs of ZapActiveAndFocus
 * Callers:
 *     NtUserZapActiveAndFocus
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     zzzInputFocusLostWindowEvent
 */

__int64 ZapActiveAndFocus()
{
  __int64 v0; // rbx
  int v1; // edx
  int v2; // ecx
  __int64 *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v0 = *((_QWORD *)PtiCurrent() + 58);
  tagQ::SetActiveWindow(v0, 0LL);
  v3 = (__int64 *)tagQ::UnlockFocusWnd(v0);
  if ( v3 && v0 == *(_QWORD *)(W32GetUserSessionState(v2, v1, v4) + 20056) )
  {
    zzzInputFocusLostWindowEvent(v3, 11LL, v5, v6);
  }
  return 1LL;
}
