/*
 * XREFs of AleQueryConnectionRedirectState @ 0x1C01425A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AleQueryConnectionRedirectState(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  _QWORD *i; // rax
  __int64 v6; // rcx

  if ( !a1 )
    return 0LL;
  if ( a1[40] == a2 )
  {
    v4 = a1[41];
    if ( v4 )
    {
      if ( a3 )
        *a3 = v4;
    }
    return 1LL;
  }
  else
  {
    for ( i = (_QWORD *)a1[4]; ; i = (_QWORD *)i[4] )
    {
      if ( !i )
        return 2LL;
      if ( i[40] == a2 )
        break;
    }
    v6 = i[41];
    if ( v6 && a3 )
      *a3 = v6;
    return 3LL;
  }
}
