/*
 * XREFs of PciDeinitConsoleLock @ 0x1C000FF38
 * Callers:
 *     PciDriverUnload @ 0x1C0049F60 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciDeinitConsoleLock()
{
  LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 0;
  if ( *(_QWORD *)&WPP_MAIN_CB.SectorSize )
  {
    PoUnregisterPowerSettingCallback(*(PVOID *)&WPP_MAIN_CB.SectorSize);
    *(_QWORD *)&WPP_MAIN_CB.SectorSize = 0LL;
  }
  if ( WPP_MAIN_CB.DeviceObjectExtension )
  {
    IoUnregisterContainerNotification(WPP_MAIN_CB.DeviceObjectExtension);
    WPP_MAIN_CB.DeviceObjectExtension = 0LL;
  }
  return 0LL;
}
