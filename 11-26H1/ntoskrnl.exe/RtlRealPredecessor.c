/*
 * XREFs of RtlRealPredecessor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS __stdcall RtlRealPredecessor(PRTL_SPLAY_LINKS Links)
{
  PRTL_SPLAY_LINKS result; // rax

  result = Links->LeftChild;
  if ( result )
  {
    while ( result->RightChild )
    {
      result = result->RightChild;
    }
  }
  else
  {
    while ( Links->Parent->LeftChild == Links )
    {
      Links = Links->Parent;
    }
    result = 0LL;
    if ( Links->Parent->RightChild == Links )
    {
      return Links->Parent;
    }
  }
  return result;
}
