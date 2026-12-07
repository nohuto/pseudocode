/*
 * XREFs of ExpWnfFindStateName
 * Callers:
 *     ExpWnfCreateNameInstance
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ExpWnfFindStateName(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // rax

  v2 = *(_QWORD **)(a1 + 56);
  while ( v2 )
  {
    if ( a2 < v2[3] )
    {
      v2 = (_QWORD *)*v2;
    }
    else
    {
      if ( a2 <= v2[3] )
      {
        return v2 - 2;
      }
      v2 = (_QWORD *)v2[1];
    }
  }
  return 0LL;
}
