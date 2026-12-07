/*
 * XREFs of PnpSetCustomTargetEvent
 * Callers:
 *     IoReportTargetDeviceChange
 *     IoReportTargetDeviceChangeAsynchronous
 *     PnpReportTargetDeviceChangeAsyncWorker
 * Callees:
 *     memmove
 *     ObfReferenceObjectWithTag
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetCustomTargetEvent(
        _QWORD *Object,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 *Src)
{
  __int64 v9; // rdi
  unsigned int v10; // r13d
  _DWORD *DeviceEventEntry; // rbx
  const void *v12; // rdx
  char *v13; // rcx

  if ( a2 )
  {
    *a3 = 259;
  }
  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  if ( Object )
  {
    v9 = *(_QWORD *)(Object[39] + 40LL);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = Src[1] + ((*(unsigned __int16 *)(v9 + 40) + 89) & 0xFFFFFFF8);
  DeviceEventEntry = PnpCreateDeviceEventEntry(v10 + 120);
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  ObfReferenceObjectWithTag(Object, 'VpnP');
  *((_QWORD *)DeviceEventEntry + 4) = a4;
  *((_QWORD *)DeviceEventEntry + 5) = a5;
  *((_QWORD *)DeviceEventEntry + 3) = a2;
  *(GUID *)(DeviceEventEntry + 30) = GUID_PNP_CUSTOM_NOTIFICATION;
  DeviceEventEntry[34] = 3;
  *((_QWORD *)DeviceEventEntry + 18) = a3;
  DeviceEventEntry[38] = 0;
  DeviceEventEntry[39] = v10;
  *((_QWORD *)DeviceEventEntry + 20) = Object;
  v12 = *(const void **)(v9 + 48);
  if ( v12 )
  {
    memmove(DeviceEventEntry + 44, v12, *(unsigned __int16 *)(v9 + 40));
  }
  v13 = (char *)DeviceEventEntry + v10 + 120 - (unsigned __int64)Src[1];
  *((_QWORD *)DeviceEventEntry + 21) = v13;
  memmove(v13, Src, Src[1]);
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
