/*
 * XREFs of IoWMIHandleToInstanceName
 * Callers:
 *     <none>
 * Callees:
 *     IoWMIDeviceObjectToInstanceName
 *     ObfDereferenceObject
 *     WmipGetFilePDO
 */

NTSTATUS __stdcall IoWMIHandleToInstanceName(PVOID DataBlockObject, HANDLE FileHandle, PUNICODE_STRING InstanceName)
{
  NTSTATUS FilePDO; // ebx
  UNICODE_STRING *v7; // r8
  PDEVICE_OBJECT v8; // rdi
  NTSTATUS v9; // eax
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp+20h] BYREF

  DeviceObject = 0LL;
  FilePDO = WmipGetFilePDO(FileHandle, 0, &DeviceObject);
  if ( FilePDO >= 0 )
  {
    v7 = InstanceName;
    v8 = DeviceObject;
    v9 = IoWMIDeviceObjectToInstanceName(DataBlockObject, DeviceObject, v7);
    FilePDO = 0;
    if ( v9 < 0 )
    {
      FilePDO = v9;
    }
    if ( v8 )
    {
      ObfDereferenceObject(v8);
    }
  }
  return FilePDO;
}
