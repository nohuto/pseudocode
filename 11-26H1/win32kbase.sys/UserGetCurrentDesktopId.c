/*
 * XREFs of UserGetCurrentDesktopId
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall UserGetCurrentDesktopId(_QWORD *a1)
{
  unsigned int v2; // edi
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  *a1 = -1LL;
  v2 = 0;
  v3 = PtiCurrent();
  if ( *((_QWORD *)v3 + 61) == *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20312) )
  {
    v2 = 1;
    *a1 = ***(_QWORD ***)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
  }
  return v2;
}
