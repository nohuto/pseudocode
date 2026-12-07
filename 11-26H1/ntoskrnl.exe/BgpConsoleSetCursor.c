/*
 * XREFs of BgpConsoleSetCursor
 * Callers:
 *     <none>
 * Callees:
 *     BgpConsoleDrawCursor
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleSetCursor(unsigned int a1, unsigned int a2, unsigned int a3)
{
  _DWORD *v6; // rax
  unsigned int v7; // ebx

  BgpFwAcquireLock();
  v6 = (_DWORD *)qword_140EF03C0;
  if ( qword_140EF03C0 )
  {
    if ( a1 >= 0x50 || a2 >= *(_DWORD *)(qword_140EF03C0 + 4) || a3 > 0x64 )
    {
      v7 = -1073741811;
    }
    else
    {
      if ( *(_DWORD *)(qword_140EF03C0 + 68) != a1
        || *(_DWORD *)(qword_140EF03C0 + 72) != a2
        || *(_DWORD *)(qword_140EF03C0 + 76) != a3 )
      {
        if ( *(_DWORD *)(qword_140EF03C0 + 76) )
        {
          *(_DWORD *)(qword_140EF03C0 + 76) = 0;
          BgpConsoleDrawCursor();
          v6 = (_DWORD *)qword_140EF03C0;
        }
        v6[17] = a1;
        v6[18] = a2;
        v6[19] = a3;
        if ( a3 )
        {
          BgpConsoleDrawCursor();
        }
      }
      v7 = 0;
    }
  }
  else
  {
    v7 = -1073741823;
  }
  BgpFwReleaseLock();
  return v7;
}
