/*
 * XREFs of SetWindowState
 * Callers:
 *     NtUserSetWindowState
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateState@@YAHK@Z
 *     SetOrClrWF
 */

__int64 __fastcall SetWindowState(struct tagWND *a1, __int16 a2)
{
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) == *((_QWORD *)PtiCurrent() + 57) && ValidateState(a2) )
  {
    SetOrClrWF(1, a1, a2, 1);
  }
  return 1LL;
}
