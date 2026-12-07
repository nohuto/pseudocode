/*
 * XREFs of PnpInsertNoopEvent
 * Callers:
 *     PnpDeferNotification
 * Callees:
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpInsertNoopEvent(__int64 a1, __int64 a2)
{
  _DWORD *DeviceEventEntry; // rax

  DeviceEventEntry = PnpCreateDeviceEventEntry(0xC8uLL);
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  *((_QWORD *)DeviceEventEntry + 3) = a1;
  DeviceEventEntry[34] = 1;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DEVICE_NOOP;
  *((_QWORD *)DeviceEventEntry + 18) = a2;
  DeviceEventEntry[39] = 80;
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
