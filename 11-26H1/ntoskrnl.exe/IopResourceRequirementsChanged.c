/*
 * XREFs of IopResourceRequirementsChanged
 * Callers:
 *     PiProcessQueryDeviceState
 * Callees:
 *     PnpRequestDeviceAction
 */

__int64 __fastcall IopResourceRequirementsChanged(void *a1)
{
  return PnpRequestDeviceAction(a1, 0LL, 0LL, 0LL);
}
