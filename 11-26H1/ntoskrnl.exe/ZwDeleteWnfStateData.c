/*
 * XREFs of ZwDeleteWnfStateData
 * Callers:
 *     DifZwDeleteWnfStateDataWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteWnfStateData(PCWNF_STATE_NAME StateName, PCSID ExplicitScope)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
