/*
 * XREFs of ?Control@PM_DISK@@UEAAJKPEAXK0K@Z @ 0x1400256B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PM_DISK::Control(PDEVICE_OBJECT *this, ULONG a2, void *a3, ULONG a4, PVOID a5, ULONG a6)
{
  return PmSendDeviceControl(this[50], a2, a3, a4, a5, a6, 0);
}
