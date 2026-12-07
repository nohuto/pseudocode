/*
 * XREFs of DxgkGetDeviceObjectPointerSessionAware
 * Callers:
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?HandleDeviceRemoveCancelled@MonitorPnpState@DxgMonitor@@QEAAXXZ
 *     ?RegisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJPEBU_UNICODE_STRING@@P6AJPEAX1@Z@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkGetDeviceObjectPointerSessionAware(
        UNICODE_STRING *a1,
        __int64 a2,
        PVOID *a3,
        PDEVICE_OBJECT *a4)
{
  NTSTATUS v6; // ebx
  _FILE_OBJECT *v7; // rcx
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-1h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp+67h] BYREF

  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  KeEnterCriticalRegion();
  v6 = ZwOpenFile(
         &FileHandle,
         GENERIC_READ,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NON_DIRECTORY_FILE|FILE_SESSION_AWARE);
  if ( v6 >= 0 )
  {
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v6 >= 0 )
    {
      v7 = (_FILE_OBJECT *)Object;
      *a3 = Object;
      *a4 = IoGetRelatedDeviceObject(v7);
    }
    ZwClose(FileHandle);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
