/*
 * XREFs of HvlIsHypercallOverlayLocked
 * Callers:
 *     sub_140C95040
 * Callees:
 *     <none>
 */

bool HvlIsHypercallOverlayLocked()
{
  return (HvlEnlightenments & 0x100000) != 0;
}
