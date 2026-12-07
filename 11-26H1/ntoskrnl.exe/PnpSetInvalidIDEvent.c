/*
 * XREFs of PnpSetInvalidIDEvent
 * Callers:
 *     PiProcessNewDeviceNode
 *     PnpQueryDeviceID
 *     PnpQueryID
 * Callees:
 *     memmove
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetInvalidIDEvent(const void **a1)
{
  int v3; // esi
  _DWORD *DeviceEventEntry; // rax
  __int64 v5; // rbx

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  v3 = *(unsigned __int16 *)a1;
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)(v3 + 202));
  v5 = (__int64)DeviceEventEntry;
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  DeviceEventEntry[34] = 8;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DEVICE_INVALID_ID;
  DeviceEventEntry[39] = v3 + 82;
  memmove(DeviceEventEntry + 42, a1[1], *(unsigned __int16 *)a1);
  *(_WORD *)(v5 + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1) + 168) = 0;
  *(_WORD *)(v5 + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1) + 170) = 0;
  return PnpInsertEventInQueue(v5);
}
