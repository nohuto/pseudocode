/*
 * XREFs of ?GetPnpProperty@PM_DISK@@UEAAJPEAXPEAPEAX@Z @ 0x140025E50
 * Callers:
 *     <none>
 * Callees:
 *     ?PmGetDevicePropertyData@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAPEAX@Z @ 0x140025E6C (-PmGetDevicePropertyData@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAPEAX@Z.c)
 */

__int64 __fastcall PM_DISK::GetPnpProperty(PDEVICE_OBJECT *this, DEVPROPKEY *a2, void **a3)
{
  return PmGetDevicePropertyData(this[49], a2, a3);
}
