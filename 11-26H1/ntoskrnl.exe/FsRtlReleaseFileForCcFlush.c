/*
 * XREFs of FsRtlReleaseFileForCcFlush
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiPrepareToFlushSubsection
 *     MmFlushSection
 *     MmFlushVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseResourceLite
 *     FsFilterCtrlFree
 *     FsFilterCtrlInit
 *     FsFilterPerformCallbacks
 *     FsFilterPerformCompletionCallbacks
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetDeviceAttachmentBaseRef
 *     IoGetRelatedDeviceObject
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     ObfDereferenceObject
 */

_QWORD *__fastcall FsRtlReleaseFileForCcFlush(PFILE_OBJECT FileObject)
{
  char v2; // r15
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // rbp
  __int64 v5; // r9
  struct _DRIVER_OBJECT *DriverObject; // rbx
  PFAST_IO_DISPATCH FastIoDispatch; // r13
  PDRIVER_ADD_DEVICE AddDevice; // rbx
  char v9; // al
  char *v10; // rdi
  int v11; // eax
  unsigned int v12; // esi
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  char v14; // r12
  struct _DRIVER_OBJECT *v15; // rbx
  PVOID FsContext; // rbx
  _ERESOURCE *v18; // rcx
  _ERESOURCE *v19; // rcx
  int v20[4]; // [rsp+30h] [rbp-288h] BYREF
  char v21[8]; // [rsp+40h] [rbp-278h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-270h]
  struct _FILE_OBJECT *v23; // [rsp+50h] [rbp-268h]
  char v24; // [rsp+80h] [rbp-238h]

  memset_0(v21, 0, 0x238uLL);
  v2 = 0;
  v20[0] = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(FileObject);
  DriverObject = BaseFileSystemDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  AddDevice = DriverObject->DriverExtension[1].AddDevice;
  if ( AddDevice && *(_DWORD *)AddDevice >= 0x40u && *((_QWORD *)AddDevice + 7)
    || (v9 = 0, AddDevice) && *(_DWORD *)AddDevice >= 0x48u && *((_QWORD *)AddDevice + 8) )
  {
    v9 = 1;
  }
  if ( RelatedDeviceObject != BaseFileSystemDeviceObject || v9 )
  {
    v10 = v21;
    FsFilterCtrlInit((__int64)v21, 250, (__int64)RelatedDeviceObject, v5, (__int64)FileObject, 0);
    v11 = FsFilterPerformCallbacks((__int64)v21, 0, 1, v20);
    v12 = v11;
    if ( v11 < 0 )
    {
      v2 = v20[0];
      goto LABEL_24;
    }
    if ( v11 )
    {
      if ( v11 == 294 )
      {
        v12 = 0;
      }
      goto LABEL_26;
    }
    FileObject = v23;
    if ( (v24 & 4) != 0 )
    {
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
      v2 = v20[0];
      BaseFileSystemDeviceObject = DeviceAttachmentBaseRef;
      v14 = 1;
      v15 = DeviceAttachmentBaseRef->DriverObject;
      FastIoDispatch = v15->FastIoDispatch;
      AddDevice = v15->DriverExtension[1].AddDevice;
      goto LABEL_12;
    }
    v2 = v20[0];
  }
  else
  {
    v12 = 0;
    v10 = 0LL;
  }
  v14 = 0;
LABEL_12:
  if ( !AddDevice
    || (*(_DWORD *)AddDevice < 0x40u || !*((_QWORD *)AddDevice + 7))
    && (*(_DWORD *)AddDevice < 0x48u || !*((_QWORD *)AddDevice + 8)) )
  {
    if ( FastIoDispatch && FastIoDispatch->SizeOfFastIoDispatch >= 0xE0 && FastIoDispatch->ReleaseForCcFlush )
    {
      v12 = guard_dispatch_icall_no_overrides((__int64)FileObject, BaseFileSystemDeviceObject);
    }
    else
    {
      v12 = -1073741808;
    }
    v2 |= 1u;
  }
  if ( v14 )
  {
    ObfDereferenceObject(BaseFileSystemDeviceObject);
  }
LABEL_24:
  if ( v12 == -1073741808 && (v2 & 1) != 0 )
  {
    FsContext = FileObject->FsContext;
    v18 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
    if ( v18 )
    {
      ExReleaseResourceLite(v18);
    }
    v19 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
    if ( v19 )
    {
      ExReleaseResourceLite(v19);
    }
    v12 = 0;
  }
  if ( v10 )
  {
LABEL_26:
    if ( *((_WORD *)v10 + 37) )
    {
      FsFilterPerformCompletionCallbacks((__int64)v21, v12);
    }
    FsFilterCtrlFree((__int64)v21);
  }
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
