/*
 * XREFs of PnpSetDeviceInstanceRemovalEvent
 * Callers:
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     memmove
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetDeviceInstanceRemovalEvent(__int64 a1)
{
  int v2; // esi
  _DWORD *DeviceEventEntry; // rax
  __int64 v4; // rbx
  const void *v5; // rdx

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  v2 = *(unsigned __int16 *)(a1 + 40);
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)(v2 + 202));
  v4 = (__int64)DeviceEventEntry;
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  *((_QWORD *)DeviceEventEntry + 3) = 0LL;
  DeviceEventEntry[4] = 0;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DEVINST_REMOVE_COMPLETE;
  *((_QWORD *)DeviceEventEntry + 6) = 0LL;
  *((_QWORD *)DeviceEventEntry + 7) = 0LL;
  DeviceEventEntry[34] = 10;
  *((_QWORD *)DeviceEventEntry + 18) = 0LL;
  DeviceEventEntry[38] = 0;
  DeviceEventEntry[39] = v2 + 82;
  *((_QWORD *)DeviceEventEntry + 20) = 0LL;
  v5 = *(const void **)(a1 + 48);
  if ( v5 )
  {
    memmove(DeviceEventEntry + 42, v5, *(unsigned __int16 *)(a1 + 40));
  }
  *(_WORD *)(v4 + 2 * ((unsigned __int64)*(unsigned __int16 *)(a1 + 40) >> 1) + 168) = 0;
  return PnpInsertEventInQueue(v4);
}
