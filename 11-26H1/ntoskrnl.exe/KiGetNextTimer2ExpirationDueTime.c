/*
 * XREFs of KiGetNextTimer2ExpirationDueTime
 * Callers:
 *     KiGetNextTimerExpirationDueTime
 * Callees:
 *     KiReadNextTimer2DueTimeForHrCollections
 */

unsigned __int64 __fastcall KiGetNextTimer2ExpirationDueTime(
        char a1,
        char a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        _BYTE *a5)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v8; // rbx
  int v9; // r10d
  char v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 result; // rax

  v5 = -1LL;
  v8 = -1LL;
  if ( a1 )
  {
    v10 = 0;
    if ( !a2 || (v9 = 6, !ExRestrictedStandbyResilientTimersEnabled) )
    {
      v9 = 5;
    }
  }
  else
  {
    v9 = 3;
    v10 = 1;
  }
  *a5 = 0;
  do
  {
    while ( 1 )
    {
      v11 = v5;
      result = qword_140F279D0[3 * v9];
      if ( v9 != 3 )
      {
        break;
      }
      if ( result < v5 )
      {
        v5 = qword_140F279D0[9];
      }
      v9 = 4;
    }
    if ( result < v8 )
    {
      v8 = qword_140F279D0[3 * v9];
      result = (unsigned int)(v9 - 5);
      if ( (unsigned int)result <= 1 )
      {
        *a5 = 1;
      }
    }
    ++v9;
  }
  while ( v9 < 7 );
  if ( v10 )
  {
    result = KiReadNextTimer2DueTimeForHrCollections(0);
    if ( result < v11 )
    {
      v11 = result;
    }
  }
  *a3 = v11;
  *a4 = v8;
  return result;
}
