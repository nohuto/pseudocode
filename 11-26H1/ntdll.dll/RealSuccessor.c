/*
 * XREFs of RealSuccessor
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlEnumerateGenericTableWithoutSplayingAvl
 *     RtlGetElementGenericTableAvl
 * Callees:
 *     <none>
 */

__int64 __fastcall RealSuccessor(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[2];
  if ( result )
  {
    while ( *(_QWORD *)(result + 8) )
    {
      result = *(_QWORD *)(result + 8);
    }
  }
  else
  {
    while ( *(_QWORD **)(*a1 + 16LL) == a1 )
    {
      a1 = (_QWORD *)*a1;
    }
    result = 0LL;
    if ( *(_QWORD **)(*a1 + 8LL) == a1 )
    {
      return *a1;
    }
  }
  return result;
}
