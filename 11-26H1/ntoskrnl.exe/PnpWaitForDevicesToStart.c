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
  IoInvalidateBusRelationsWorker();
  return PnpWaitForEmptyDeviceActionQueue() >= 0;
}
