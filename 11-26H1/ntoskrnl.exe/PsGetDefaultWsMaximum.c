/*
 * XREFs of PsGetDefaultWsMaximum
 * Callers:
 *     MmCreateProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 PsGetDefaultWsMaximum()
{
  return PspMaximumWorkingSet;
}
