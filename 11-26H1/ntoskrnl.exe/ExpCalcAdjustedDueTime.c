/*
 * XREFs of ExpCalcAdjustedDueTime
 * Callers:
 *     ExpTimerAdjust
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpCalcAdjustedDueTime(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax

  v5 = a2 - 1;
  if ( !v5 )
  {
    v8 = a4 + a3 + a1 - a5;
    if ( v8 < 0 )
    {
      return a4;
    }
    return v8;
  }
  if ( (unsigned int)(v5 - 1) >= 2 )
  {
    return 0LL;
  }
  v7 = a5 - a1;
  v8 = a5 - a1 - a3;
  if ( v8 <= 0 )
  {
    return v8;
  }
  v6 = -1LL;
  if ( a3 > 0 )
  {
    return v7;
  }
  return v6;
}
