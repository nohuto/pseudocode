/*
 * XREFs of RealPredecessor
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 *     RtlGetElementGenericTableAvl
 *     RtlLookupFirstMatchingElementGenericTableAvl
 * Callees:
 *     <none>
 */

__int64 __fastcall RealPredecessor(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD *v2; // rdx

  result = a1[1];
  if ( result )
  {
    while ( *(_QWORD *)(result + 16) )
    {
      result = *(_QWORD *)(result + 16);
    }
  }
  else
  {
    while ( 1 )
    {
      v2 = (_QWORD *)*a1;
      if ( *(_QWORD **)(*a1 + 8LL) != a1 )
      {
        break;
      }
      a1 = (_QWORD *)*a1;
    }
    result = 0LL;
    if ( (_QWORD *)v2[2] == a1 && (_QWORD *)*v2 != v2 )
    {
      return *a1;
    }
  }
  return result;
}
