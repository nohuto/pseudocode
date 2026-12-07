/*
 * XREFs of ExInitializePrmContext
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     IoRegisterPlugPlayNotification
 */

NTSTATUS ExInitializePrmContext()
{
  DriverObject = PnpDriverObject;
  return IoRegisterPlugPlayNotification(
           EventCategoryDeviceInterfaceChange,
           1u,
           &GUID_PRM_DEVICE,
           PnpDriverObject,
           ExpPrmNotifyInterfaceChange,
           0LL,
           &qword_140EFF6B0);
}
