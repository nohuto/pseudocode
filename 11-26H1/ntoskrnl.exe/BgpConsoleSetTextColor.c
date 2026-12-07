/*
 * XREFs of BgpConsoleSetTextColor
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleSetTextColor(_DWORD *a1, _DWORD *a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx

  BgpFwAcquireLock();
  v4 = qword_140EF03C0;
  if ( qword_140EF03C0 )
  {
    if ( a1 )
    {
      *(_DWORD *)(qword_140EF03C0 + 12) = *a1;
    }
    if ( a2 )
    {
      *(_DWORD *)(v4 + 16) = *a2;
    }
    v5 = 0;
  }
  else
  {
    v5 = -1073741823;
  }
  BgpFwReleaseLock();
  return v5;
}
