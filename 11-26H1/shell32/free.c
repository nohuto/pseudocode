/*
 * XREFs of free @ 0x1802ABAA8
 * Callers:
 *     ?GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z @ 0x180582C68 (-GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z.c)
 *     ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z @ 0x180582D5C (-GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z.c)
 *     ?GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z @ 0x180582E88 (-GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z.c)
 *     GetUSBDiskSpeedInformation @ 0x180583330 (GetUSBDiskSpeedInformation.c)
 *     ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z @ 0x1805836B8 (-FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z @ 0x180583C08 (-UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
