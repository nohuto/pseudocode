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

__int64 __fastcall RealPredecessor(_RTL_BALANCED_LINKS *a1)
{
  __int64 result; // rax
  _RTL_BALANCED_LINKS *Parent; // rdx

  result = (__int64)a1->LeftChild;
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
      Parent = a1->Parent;
      if ( a1->Parent->LeftChild != a1 )
      {
        break;
      }
      a1 = a1->Parent;
    }
    result = 0LL;
    if ( Parent->RightChild == a1 && Parent->Parent != Parent )
    {
      return (__int64)a1->Parent;
    }
  }
  return result;
}
