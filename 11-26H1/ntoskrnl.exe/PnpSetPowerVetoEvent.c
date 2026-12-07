/*
 * XREFs of PnpSetPowerVetoEvent
 * Callers:
 *     IoNotifyPowerOperationVetoed
 *     IopWarmEjectDevice
 * Callees:
 *     memmove
 *     ObfReferenceObjectWithTag
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetPowerVetoEvent(int a1, __int64 a2, __int64 a3, _QWORD *a4, int a5, const void **a6)
{
  __int64 v9; // rbx
  int v10; // ecx
  int v11; // r15d
  _DWORD *DeviceEventEntry; // rdi
  unsigned __int64 v13; // rcx
  char *v14; // rbx
  GUID v15; // xmm0

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  v9 = *(_QWORD *)(a4[39] + 40LL);
  if ( !v9 )
  {
    return 3221225712LL;
  }
  if ( a6 )
  {
    v10 = *(unsigned __int16 *)a6;
  }
  else
  {
    v10 = 0;
  }
  v11 = v10 + *(unsigned __int16 *)(v9 + 40);
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)(v11 + 204));
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  ObfReferenceObjectWithTag(a4, 'VpnP');
  *((_QWORD *)DeviceEventEntry + 3) = 0LL;
  DeviceEventEntry[39] = v11 + 84;
  DeviceEventEntry[42] = a5;
  *((_QWORD *)DeviceEventEntry + 20) = a4;
  *((_QWORD *)DeviceEventEntry + 18) = 0LL;
  memmove(DeviceEventEntry + 43, *(const void **)(v9 + 48), *(unsigned __int16 *)(v9 + 40));
  v13 = (unsigned __int64)*(unsigned __int16 *)(v9 + 40) >> 1;
  *((_WORD *)DeviceEventEntry + v13 + 86) = 0;
  if ( a6 )
  {
    v14 = (char *)DeviceEventEntry + 2 * v13;
    memmove(v14 + 174, a6[1], *(unsigned __int16 *)a6);
    *(_WORD *)&v14[2 * ((unsigned __int64)*(unsigned __int16 *)a6 >> 1) + 174] = 0;
  }
  if ( a1 == 7 )
  {
    v15 = GUID_DEVICE_WARM_EJECT_VETOED;
  }
  else if ( a1 == 3 )
  {
    v15 = GUID_DEVICE_HIBERNATE_VETOED;
  }
  else
  {
    v15 = GUID_DEVICE_STANDBY_VETOED;
  }
  DeviceEventEntry[34] = 6;
  *(GUID *)(DeviceEventEntry + 30) = v15;
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
