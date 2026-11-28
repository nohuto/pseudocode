/*
 * XREFs of DriverEntry @ 0x14002B2A4
 * Callers:
 *     GsDriverEntry @ 0x14002B010 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x14000CB74 (McGenEventRegister_EtwRegister.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x140021B30 (-PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140021D7C (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x14002B078 (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 *     wil_InitializeFeatureStaging @ 0x14002B63C (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int GlobalSettings; // ebx
  __int64 v5; // rdi
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-28h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp+8h] BYREF

  DeviceObject = 0LL;
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  wil_InitializeFeatureStaging();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
  McGenEventRegister_EtwRegister();
  memset64(DriverObject->MajorFunction, (unsigned __int64)PmGlobalDispatch, 0x1CuLL);
  DriverObject->DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)PmAddDevice;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)PmUnload;
  memset64(&PmControlDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  PmControlDispatch = (int (* near *)(struct _DEVICE_OBJECT *, struct _IRP *))PmCreate;
  qword_140018330 = (__int64)PmControlDeviceControl;
  qword_1400182D0 = (__int64)PmCleanup;
  qword_140018350 = (__int64)PmCleanup;
  memset64(&PmFilterDispatch, (unsigned __int64)PmPassThrough, 0x1CuLL);
  qword_1400183E8 = (__int64)PmIo;
  qword_1400183B8 = (__int64)PmRead;
  qword_140018410 = (__int64)PmFilterDeviceControl;
  qword_1400183C0 = (__int64)PmWrite;
  qword_140018418 = (__int64)PmFilterInternalDeviceControl;
  qword_140018450 = (__int64)PmPower;
  memset64(&PartitionDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  PartitionDispatch = (int (* near *)(struct _DEVICE_OBJECT *, struct _IRP *))PmCreate;
  qword_1400181E8 = (__int64)PartitionIo;
  qword_140018458 = (__int64)PmSystemControl;
  qword_1400181F0 = (__int64)PartitionWrite;
  qword_140018478 = (__int64)PmPnp;
  qword_1400181E0 = (__int64)PmCleanup;
  qword_140018240 = (__int64)PartitionDeviceControl;
  qword_140018260 = (__int64)PmCleanup;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PartmgrControl");
  GlobalSettings = IoCreateDevice(DriverObject, 0x1C0u, &DestinationString, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( GlobalSettings < 0 )
    goto LABEL_7;
  PmControlObject = DeviceObject;
  v5 = *((_QWORD *)DeviceObject + 8);
  memset((void *)(v5 + 16), 0, 0x1B0uLL);
  *(_QWORD *)v5 = &PmControlDispatch;
  *(_QWORD *)(v5 + 8) = DriverObject;
  KeInitializeMutex((PRKMUTEX)(v5 + 16), 0);
  *(_QWORD *)(v5 + 80) = v5 + 72;
  *(_QWORD *)(v5 + 72) = v5 + 72;
  *(_QWORD *)(v5 + 96) = v5 + 88;
  *(_QWORD *)(v5 + 88) = v5 + 88;
  KeInitializeMutex((PRKMUTEX)(v5 + 104), 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v5 + 200),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableSignatureCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v5);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v5 + 304),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableGuidCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v5);
  GlobalSettings = RtlDuplicateUnicodeString(1u, RegistryPath, (PUNICODE_STRING)(v5 + 416));
  if ( GlobalSettings < 0
    || (GlobalSettings = PmQueryGlobalSettings((struct _CONTROL_EXTENSION *)v5), GlobalSettings < 0)
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PartmgrControl"),
        GlobalSettings = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        GlobalSettings < 0)
    || (GlobalSettings = IoRegisterPlugPlayNotification(
                           EventCategoryDeviceInterfaceChange,
                           1u,
                           &VOLMGR_VOLUME_MANAGER_GUID,
                           DriverObject,
                           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PmVolumeManagerNotification,
                           (PVOID)v5,
                           (PVOID *)(v5 + 408)),
        GlobalSettings < 0) )
  {
LABEL_7:
    PmUnload(DriverObject);
  }
  else
  {
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)PmDriverReinitialization, 0LL);
  }
  return GlobalSettings;
}
