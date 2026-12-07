/*
 * XREFs of ?GetDeviceObject@DriverService@@QEBAPEAU_DEVICE_OBJECT@@XZ
 * Callers:
 *     ndisKLoaderIrpCreateHandler
 * Callees:
 *     <none>
 */

struct _DEVICE_OBJECT *__fastcall DriverService::GetDeviceObject(DriverService *this)
{
  return (struct _DEVICE_OBJECT *)*((_QWORD *)this + 4);
}
