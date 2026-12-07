/*
 * XREFs of RealSuccessor
 * Callers:
 *     RtlEnumerateGenericTableAvl
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlGetElementGenericTableAvl
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RealSuccessor(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *i; // rdx

  result = (_QWORD *)a1[2];
  if ( result )
  {
    for ( ; result[1]; result = (_QWORD *)result[1] )
    {
      ;
    }
  }
  else
  {
    for ( i = (_QWORD *)*a1; *(_QWORD **)(*a1 + 16LL) == a1; i = (_QWORD *)*a1 )
    {
      a1 = (_QWORD *)*a1;
    }
    result = 0LL;
    if ( (_QWORD *)i[1] == a1 )
    {
      return i;
    }
  }
  return result;
}
