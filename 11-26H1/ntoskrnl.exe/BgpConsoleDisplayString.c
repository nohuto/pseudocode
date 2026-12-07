/*
 * XREFs of BgpConsoleDisplayString
 * Callers:
 *     <none>
 * Callees:
 *     AnFwFadeCompletion
 *     BgpConsoleDisplayCharacterEx
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleDisplayString(unsigned __int16 *a1)
{
  unsigned int *v2; // rdx
  int v3; // ebx
  int v5; // eax

  BgpFwAcquireLock();
  v2 = (unsigned int *)qword_140EF03C0;
  if ( qword_140EF03C0 )
  {
    if ( a1 )
    {
      if ( *a1 )
      {
        if ( (*(_DWORD *)(qword_140EF03C0 + 8) & 0x10000) != 0 )
        {
          AnFwFadeCompletion();
          v2 = (unsigned int *)qword_140EF03C0;
          *(_DWORD *)(qword_140EF03C0 + 8) &= ~0x10000u;
        }
        v3 = 0;
        if ( *a1 )
        {
          while ( 1 )
          {
            v5 = BgpConsoleDisplayCharacterEx(*a1, v2[17], v2[18], v2[3], v2[4]);
            if ( v5 < 0 && v3 >= 0 )
            {
              v3 = v5;
            }
            if ( !*++a1 )
            {
              break;
            }
            v2 = (unsigned int *)qword_140EF03C0;
          }
        }
      }
      else
      {
        v3 = 0;
      }
    }
    else
    {
      v3 = -1073741811;
    }
  }
  else
  {
    v3 = -1073741823;
  }
  BgpFwReleaseLock();
  return (unsigned int)v3;
}
