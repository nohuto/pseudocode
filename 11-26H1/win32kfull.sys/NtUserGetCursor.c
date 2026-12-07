/*
 * XREFs of NtUserGetCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

HCURSOR NtUserGetCursor(void)
{
  HCURSOR v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterSharedCrit(0LL, 1LL);
  v0 = 0LL;
  v2 = *((_QWORD *)PtiCurrent() + 58);
  if ( *(_QWORD *)(v2 + 544) )
  {
    v2 = *((_QWORD *)PtiCurrent() + 58);
    v0 = **(HCURSOR **)(v2 + 544);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
