/*
 * XREFs of HidNotifyPresence @ 0x1C000CAD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D0EC (WPP_RECORDER_SF_qdd.c)
 */

NTSTATUS __stdcall HidNotifyPresence(PDEVICE_OBJECT DeviceObject, BOOLEAN IsPresent)
{
  volatile signed __int32 *DeviceExtension; // rbx
  signed __int32 v5; // eax
  char v6; // si
  int v7; // edx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      14,
      (__int64)&WPP_7ddb024fa26ce29e2c9183b3212673e3_Traceguids);
  DeviceExtension = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v5 = _InterlockedCompareExchange(DeviceExtension + 136, IsPresent, IsPresent == 0);
  v6 = v5;
  if ( v5 != IsPresent )
  {
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)DeviceExtension, BusRelations);
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qdd(
      *((_QWORD *)DeviceExtension + 78),
      v7,
      1,
      15,
      (__int64)&WPP_7ddb024fa26ce29e2c9183b3212673e3_Traceguids,
      *((_QWORD *)DeviceExtension + 4),
      v6,
      IsPresent);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      16,
      (__int64)&WPP_7ddb024fa26ce29e2c9183b3212673e3_Traceguids);
  return 0;
}
