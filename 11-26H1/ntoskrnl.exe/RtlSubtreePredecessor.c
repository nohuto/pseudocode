/*
 * XREFs of RtlSubtreePredecessor
 * Callers:
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS __stdcall RtlSubtreePredecessor(PRTL_SPLAY_LINKS Links)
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
  return result;
}
