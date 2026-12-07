/*
 * XREFs of RtlRealSuccessor
 * Callers:
 *     RtlEnumerateGenericTable
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS RtlRealSuccessor(PRTL_SPLAY_LINKS Links)
{
  PRTL_SPLAY_LINKS result; // rax
  _RTL_SPLAY_LINKS *i; // rdx

  result = Links->RightChild;
  if ( result )
  {
    for ( ; result->LeftChild; result = result->LeftChild )
    {
      ;
    }
  }
  else
  {
    for ( i = Links->Parent; Links->Parent->RightChild == Links; i = Links->Parent )
    {
      Links = Links->Parent;
    }
    result = 0LL;
    if ( i->LeftChild == Links )
    {
      return i;
    }
  }
  return result;
}
