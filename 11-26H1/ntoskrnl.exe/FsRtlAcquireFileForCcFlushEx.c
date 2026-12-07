/*
 * XREFs of FsRtlAcquireFileForCcFlushEx
 * Callers:
 *     MiPrepareToFlushSubsection
 *     MmFlushSection
 *     MmFlushVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExIsResourceAcquiredSharedLite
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

__int64 __fastcall FsRtlAcquireFileForCcFlushEx(PFILE_OBJECT FileObject)
{
  char v2; // r14
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // rdi
  __int64 v5; // r9
  struct _DRIVER_OBJECT *DriverObject; // rbx
  PFAST_IO_DISPATCH FastIoDispatch; // r13
  PDRIVER_ADD_DEVICE AddDevice; // rbx
  char v9; // al
  __int64 result; // rax
  struct _KTHREAD *v11; // rax
  char *v12; // r15
  int v13; // eax
  signed int v14; // esi
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  char v16; // r12
  struct _DRIVER_OBJECT *v17; // rbx
  PVOID FsContext; // rbx
  _ERESOURCE *v19; // rcx
  ULONG IsResourceAcquiredSharedLite; // eax
  _ERESOURCE *v21; // rcx
  _ERESOURCE *v22; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v24[4]; // [rsp+30h] [rbp-288h] BYREF
  char v25[8]; // [rsp+40h] [rbp-278h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-270h]
  struct _FILE_OBJECT *v27; // [rsp+50h] [rbp-268h]
  char v28; // [rsp+80h] [rbp-238h]

  memset_0(v25, 0, 0x238uLL);
  v2 = 0;
  v24[0] = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(FileObject);
  DriverObject = BaseFileSystemDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  AddDevice = DriverObject->DriverExtension[1].AddDevice;
  if ( AddDevice && *(_DWORD *)AddDevice >= 0x30u && *((_QWORD *)AddDevice + 5)
    || (v9 = 0, AddDevice) && *(_DWORD *)AddDevice >= 0x38u && *((_QWORD *)AddDevice + 6) )
  {
    v9 = 1;
  }
  if ( RelatedDeviceObject == BaseFileSystemDeviceObject && !v9 )
  {
    CurrentThread = KeGetCurrentThread();
    v12 = 0LL;
    v14 = 0;
    --CurrentThread->KernelApcDisable;
    v16 = 0;
    goto LABEL_13;
  }
  result = FsFilterCtrlInit((__int64)v25, 251, (__int64)RelatedDeviceObject, v5, (__int64)FileObject, 1);
  if ( (int)result < 0 )
  {
    return result;
  }
  v11 = KeGetCurrentThread();
  v12 = v25;
  --v11->KernelApcDisable;
  v13 = FsFilterPerformCallbacks((__int64)v25, 1, 1, v24);
  v14 = v13;
  if ( v13 < 0 )
  {
    v2 = v24[0];
    goto LABEL_25;
  }
  if ( !v13 )
  {
    FileObject = v27;
    if ( (v28 & 4) != 0 )
    {
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
      v2 = v24[0];
      BaseFileSystemDeviceObject = DeviceAttachmentBaseRef;
      v16 = 1;
      v17 = DeviceAttachmentBaseRef->DriverObject;
      FastIoDispatch = v17->FastIoDispatch;
      AddDevice = v17->DriverExtension[1].AddDevice;
    }
    else
    {
      v2 = v24[0];
      v16 = 0;
    }
LABEL_13:
    if ( !AddDevice
      || (*(_DWORD *)AddDevice < 0x30u || !*((_QWORD *)AddDevice + 5))
      && (*(_DWORD *)AddDevice < 0x38u || !*((_QWORD *)AddDevice + 6)) )
    {
      if ( FastIoDispatch && FastIoDispatch->SizeOfFastIoDispatch >= 0xD8 && FastIoDispatch->AcquireForCcFlush )
      {
        v14 = guard_dispatch_icall_no_overrides((__int64)FileObject, BaseFileSystemDeviceObject);
      }
      else
      {
        v14 = -1073741808;
      }
      v2 |= 1u;
    }
    if ( v16 )
    {
      ObfDereferenceObject(BaseFileSystemDeviceObject);
    }
LABEL_25:
    if ( v14 == -1073741808 && (v2 & 1) != 0 )
    {
      FsContext = FileObject->FsContext;
      v19 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
      if ( v19 )
      {
        IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite(v19);
        v21 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
        if ( IsResourceAcquiredSharedLite )
        {
          ExAcquireResourceSharedLite(v21, 1u);
        }
        else
        {
          ExAcquireResourceExclusiveLite(v21, 1u);
        }
      }
      v22 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
      if ( v22 )
      {
        ExAcquireResourceSharedLite(v22, 1u);
      }
      v14 = 0;
    }
    if ( !v12 )
    {
      goto LABEL_30;
    }
    goto LABEL_27;
  }
  if ( v13 == 294 )
  {
    v14 = 0;
  }
LABEL_27:
  if ( *((_WORD *)v12 + 37) )
  {
    FsFilterPerformCompletionCallbacks((__int64)v25, v14);
  }
  FsFilterCtrlFree((__int64)v25);
LABEL_30:
  if ( v14 < 0 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return (unsigned int)v14;
}
