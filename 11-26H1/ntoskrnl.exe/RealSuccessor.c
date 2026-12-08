/*
 * XREFs of RealSuccessor
 * Callers:
 *     RtlEnumerateGenericTableAvl
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlGetElementGenericTableAvl
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RealSuccessor(_RTL_BALANCED_LINKS *a1)
{
  _QWORD *result; // rax
  _RTL_BALANCED_LINKS *i; // rdx

  result = &a1->RightChild->Parent;
  if ( result )
  {
    for ( ; result[1]; result = (_QWORD *)result[1] )
    {
      ;
    }
  }
  else
  {
    for ( i = a1->Parent; a1->Parent->RightChild == a1; i = a1->Parent )
    {
      a1 = a1->Parent;
    }
    result = 0LL;
    if ( i->LeftChild == a1 )
    {
      return &i->Parent;
    }
  }
  return result;
}
