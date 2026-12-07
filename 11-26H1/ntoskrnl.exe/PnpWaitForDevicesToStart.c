/*
 * XREFs of PnpWaitForDevicesToStart
 * Callers:
 *     IopInitializeBootDrivers
 *     IopInitializeSystemDrivers
 *     IopMountBootLayerCallout
 * Callees:
 *     IoInvalidateBusRelationsWorker
 *     PnpWaitForEmptyDeviceActionQueue
 */

_BOOL8 PnpWaitForDevicesToStart()
{
  IoInvalidateBusRelationsWorker(0LL);
  return PnpWaitForEmptyDeviceActionQueue() >= 0;
}
