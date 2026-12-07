/*
 * XREFs of HvlIsHypervisorPresent
 * Callers:
 *     sub_140C95040
 * Callees:
 *     <none>
 */

_BOOL8 HvlIsHypervisorPresent()
{
  return HvlHypervisorConnected != 0;
}
