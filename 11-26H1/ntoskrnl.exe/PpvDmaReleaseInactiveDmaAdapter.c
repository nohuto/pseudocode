/*
 * XREFs of PpvDmaReleaseInactiveDmaAdapter
 * Callers:
 *     PiIommuUnblockDevice
 * Callees:
 *     VfReleaseInactiveDmaAdapter
 */

_LIST_ENTRY *__fastcall PpvDmaReleaseInactiveDmaAdapter(struct _LIST_ENTRY *a1)
{
  _LIST_ENTRY *result; // rax

  if ( PpvDmaVerifierEnabled )
  {
    return VfReleaseInactiveDmaAdapter(a1);
  }
  return result;
}
