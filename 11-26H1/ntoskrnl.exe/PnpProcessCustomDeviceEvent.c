/*
 * XREFs of PnpProcessCustomDeviceEvent
 * Callers:
 *     PnpDeviceEventWorker
 * Callees:
 *     PiDcHandleCustomDeviceEvent
 *     PiUEventNotifyUserMode
 *     PnpNotifyTargetDeviceChange
 */

__int64 __fastcall PnpProcessCustomDeviceEvent(__int64 *a1)
{
  __int64 v1; // rbx
  struct _DEVICE_OBJECT *v2; // rsi
  __int64 v3; // rdi

  v1 = *a1;
  v2 = *(struct _DEVICE_OBJECT **)(*a1 + 160);
  v3 = *(_QWORD *)(*a1 + 168);
  PiDcHandleCustomDeviceEvent(*a1);
  PiUEventNotifyUserMode(v1);
  PnpNotifyTargetDeviceChange((GUID *)(v3 + 4), v2, v3, 0LL);
  return 0LL;
}
