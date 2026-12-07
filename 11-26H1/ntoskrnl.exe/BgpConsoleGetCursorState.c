/*
 * XREFs of BgpConsoleGetCursorState
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleGetCursorState(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // r9
  unsigned int v7; // ebx

  BgpFwAcquireLock();
  v6 = qword_140EF03C0;
  if ( qword_140EF03C0 )
  {
    *a1 = *(_DWORD *)(qword_140EF03C0 + 68);
    *a2 = *(_DWORD *)(v6 + 72);
    *a3 = *(_DWORD *)(v6 + 76);
    v7 = 0;
  }
  else
  {
    v7 = -1073741823;
  }
  BgpFwReleaseLock();
  return v7;
}
