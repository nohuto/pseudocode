/*
 * XREFs of RtlSubtreeSuccessor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS __stdcall RtlSubtreeSuccessor(PRTL_SPLAY_LINKS Links)
{
  PRTL_SPLAY_LINKS result; // rax

  result = Links->RightChild;
  if ( result )
  {
    while ( result->LeftChild )
    {
      result = result->LeftChild;
    }
  }
  return result;
}
