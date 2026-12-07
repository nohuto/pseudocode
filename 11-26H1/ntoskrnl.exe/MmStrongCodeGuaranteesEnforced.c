/*
 * XREFs of MmStrongCodeGuaranteesEnforced
 * Callers:
 *     KeFreeInitializationCode
 *     KiVerifyXcpt15
 *     sub_140C95040
 * Callees:
 *     <none>
 */

_BOOL8 MmStrongCodeGuaranteesEnforced()
{
  return (MiFlags & 0x20000) != 0;
}
