/*
 * XREFs of PoCallDriver
 * Callers:
 *     IoCancelFileOpen
 *     IoCheckPagefileDisableReservations
 *     ViFilterDispatchPower
 * Callees:
 *     IofCallDriver
 */

NTSTATUS __stdcall PoCallDriver(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  return IofCallDriver(DeviceObject, Irp);
}
