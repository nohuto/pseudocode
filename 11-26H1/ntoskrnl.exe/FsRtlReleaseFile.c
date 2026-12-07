/*
 * XREFs of FsRtlReleaseFile
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcWriteBehindPostProcess
 *     CcZeroEndOfLastPage
 *     FsRtlCreateSectionForDataScan
 *     MiCallCreateSectionFilters
 *     MiCreateImageOrDataSection
 *     MiCreateNewSection
 *     MiReferenceControlArea
 *     MiShareExistingControlArea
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

void __stdcall FsRtlReleaseFile(PFILE_OBJECT FileObject)
{
  char v2; // r15
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  __int64 v4; // r9
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // r14
  struct _DRIVER_OBJECT *DriverObject; // rbx
  PFAST_IO_DISPATCH FastIoDispatch; // rbp
  PDRIVER_ADD_DEVICE AddDevice; // rbx
  char v9; // al
  char *v10; // rsi
  int v11; // eax
  unsigned int v12; // edi
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  char v14; // r12
  struct _DRIVER_OBJECT *v15; // rbx
  PVOID FsContext; // rax
  _ERESOURCE *v17; // rcx
  int v18[4]; // [rsp+30h] [rbp-288h] BYREF
  char v19[8]; // [rsp+40h] [rbp-278h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-270h]
  struct _FILE_OBJECT *v21; // [rsp+50h] [rbp-268h]
  char v22; // [rsp+80h] [rbp-238h]

  memset_0(v19, 0, 0x238uLL);
  v2 = 0;
  v18[0] = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(FileObject);
  DriverObject = BaseFileSystemDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  AddDevice = DriverObject->DriverExtension[1].AddDevice;
  if ( AddDevice && *(_DWORD *)AddDevice >= 0x20u && *((_QWORD *)AddDevice + 3)
    || (v9 = 0, AddDevice) && *(_DWORD *)AddDevice >= 0x28u && *((_QWORD *)AddDevice + 4) )
  {
    v9 = 1;
  }
  if ( RelatedDeviceObject != BaseFileSystemDeviceObject || v9 )
  {
    v10 = v19;
    FsFilterCtrlInit((__int64)v19, 254, (__int64)RelatedDeviceObject, v4, (__int64)FileObject, 0);
    v11 = FsFilterPerformCallbacks((__int64)v19, 0, 0, v18);
    v12 = v11;
    if ( v11 < 0 )
    {
      v2 = v18[0];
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
    FileObject = v21;
    if ( (v22 & 4) != 0 )
    {
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
      v2 = v18[0];
      BaseFileSystemDeviceObject = DeviceAttachmentBaseRef;
      v14 = 1;
      v15 = DeviceAttachmentBaseRef->DriverObject;
      FastIoDispatch = v15->FastIoDispatch;
      AddDevice = v15->DriverExtension[1].AddDevice;
      goto LABEL_12;
    }
    v2 = v18[0];
  }
  else
  {
    v12 = 0;
    v10 = 0LL;
  }
  v14 = 0;
LABEL_12:
  if ( !AddDevice
    || (*(_DWORD *)AddDevice < 0x20u || !*((_QWORD *)AddDevice + 3))
    && (*(_DWORD *)AddDevice < 0x28u || !*((_QWORD *)AddDevice + 4)) )
  {
    if ( FastIoDispatch && FastIoDispatch->SizeOfFastIoDispatch >= 0x68 && FastIoDispatch->ReleaseFileForNtCreateSection )
    {
      guard_dispatch_icall_no_overrides((__int64)FileObject);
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
    if ( FsContext )
    {
      v17 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
      if ( v17 )
      {
        ExReleaseResourceLite(v17);
      }
    }
    v12 = 0;
  }
  if ( v10 )
  {
LABEL_26:
    if ( *((_WORD *)v10 + 37) )
    {
      FsFilterPerformCompletionCallbacks((__int64)v19, v12);
    }
    FsFilterCtrlFree((__int64)v19);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
