/*
 * XREFs of PnpCreateDeviceEventEntry
 * Callers:
 *     PnpInsertNoopEvent
 *     PnpSetBlockedDriverEvent
 *     PnpSetCustomTargetEvent
 *     PnpSetDeviceClassChange
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     PnpSetDeviceInstanceRemovalEvent
 *     PnpSetDeviceInstanceStartedEventFromDeviceInstance
 *     PnpSetDeviceRemovalSafe
 *     PnpSetHwProfileChangeEvent
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpSetPowerVetoEvent
 *     PnpShutdownDevices
 *     PnpSynchronizeDeviceEventQueue
 * Callees:
 *     ExAllocatePool2
 */

_DWORD *__fastcall PnpCreateDeviceEventEntry(SIZE_T NumberOfBytes)
{
  _DWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'KpnP');
  if ( result )
  {
    result[16] = 1;
  }
  return result;
}
