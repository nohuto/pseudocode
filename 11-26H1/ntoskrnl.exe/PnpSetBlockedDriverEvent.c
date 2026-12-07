/*
 * XREFs of PnpSetBlockedDriverEvent
 * Callers:
 *     PnpPrepareDriverLoading
 * Callees:
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetBlockedDriverEvent(_OWORD *a1)
{
  _DWORD *DeviceEventEntry; // rax

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  DeviceEventEntry = PnpCreateDeviceEventEntry(0xC8uLL);
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  DeviceEventEntry[34] = 7;
  DeviceEventEntry[39] = 80;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DRIVER_BLOCKED;
  *(_OWORD *)(DeviceEventEntry + 42) = *a1;
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
