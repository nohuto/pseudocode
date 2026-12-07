/*
 * XREFs of NtUserHideCursorNoCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     GetAppCompatFlags2
 */

ULONG_PTR NtUserHideCursorNoCapture(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  EnterCrit(0LL, 0LL);
  v1 = *((_QWORD *)PtiCurrent() + 58);
  if ( !*(_QWORD *)(v1 + 128) && (GetAppCompatFlags2(1024LL, v0) & 0x100) == 0 )
  {
    v1 = *(_DWORD *)(W32GetUserSessionState(v1, v0, v2) + 68148) & 0x80010000;
    if ( (_DWORD)v1 == -2147418112 )
    {
      zzzSetCursor(0LL, v0);
    }
  }
  UserSessionSwitchLeaveCrit(v1, v0);
  return 0LL;
}
