/*
 * XREFs of VfReleaseInactiveDmaAdapter
 * Callers:
 *     PpvDmaReleaseInactiveDmaAdapter
 *     VfGetDmaAdapter
 * Callees:
 *     VF_FIND_INACTIVE_ADAPTER_AND_REMOVE
 *     ViReleaseDmaAdapter
 */

_LIST_ENTRY *__fastcall VfReleaseInactiveDmaAdapter(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *i; // rbx
  _LIST_ENTRY *result; // rax

  for ( i = a1; ; a1 = i )
  {
    result = VF_FIND_INACTIVE_ADAPTER_AND_REMOVE(a1);
    if ( !result )
    {
      break;
    }
    ViReleaseDmaAdapter((ULONG_PTR)result);
  }
  return result;
}
