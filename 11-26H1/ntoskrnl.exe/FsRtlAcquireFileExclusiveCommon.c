/*
 * XREFs of FsRtlAcquireFileExclusiveCommon
 * Callers:
 *     FsRtlAcquireFileExclusive
 *     FsRtlAcquireToCreateMappedSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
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

__int64 __fastcall FsRtlAcquireFileExclusiveCommon(PFILE_OBJECT FileObject, int a2, int a3, int a4, int a5, __int64 a6)
{
  char v10; // si
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  __int64 v12; // r9
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // r14
  struct _DRIVER_OBJECT *DriverObject; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // rdx
  PDRIVER_EXTENSION DriverExtension; // rcx
  PDRIVER_ADD_DEVICE AddDevice; // r15
  char v18; // al
  __int64 result; // rax
  char *v20; // rdi
  struct _KTHREAD *v21; // rax
  int v22; // eax
  signed int v23; // ebx
  struct _KTHREAD *CurrentThread; // rax
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  char v26; // r12
  struct _DRIVER_OBJECT *v27; // rax
  PVOID FsContext; // rax
  _ERESOURCE *v29; // rcx
  int v30; // [rsp+30h] [rbp-2B8h] BYREF
  __int64 v31; // [rsp+38h] [rbp-2B0h]
  struct _FAST_IO_DISPATCH *v32; // [rsp+40h] [rbp-2A8h]
  char v33[8]; // [rsp+50h] [rbp-298h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-290h]
  struct _FILE_OBJECT *v35; // [rsp+60h] [rbp-288h]
  int v36; // [rsp+68h] [rbp-280h]
  int v37; // [rsp+6Ch] [rbp-27Ch]
  __int64 v38; // [rsp+70h] [rbp-278h]
  int v39; // [rsp+78h] [rbp-270h]
  int v40; // [rsp+7Ch] [rbp-26Ch]
  char v41; // [rsp+90h] [rbp-258h]

  v31 = a6;
  memset_0(v33, 0, 0x238uLL);
  v10 = 0;
  v30 = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(FileObject);
  DriverObject = BaseFileSystemDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  DriverExtension = DriverObject->DriverExtension;
  v32 = FastIoDispatch;
  AddDevice = DriverExtension[1].AddDevice;
  if ( AddDevice && *(_DWORD *)AddDevice >= 0x10u && *((_QWORD *)AddDevice + 1)
    || (v18 = 0, AddDevice) && *(_DWORD *)AddDevice >= 0x18u && *((_QWORD *)AddDevice + 2) )
  {
    v18 = 1;
  }
  if ( RelatedDeviceObject == BaseFileSystemDeviceObject && !v18 )
  {
    CurrentThread = KeGetCurrentThread();
    v20 = 0LL;
    v23 = 0;
    --CurrentThread->KernelApcDisable;
    goto LABEL_37;
  }
  if ( a2 == 1 )
  {
    v10 = 1;
  }
  result = FsFilterCtrlInit((__int64)v33, 255, (__int64)RelatedDeviceObject, v12, (__int64)FileObject, v10);
  if ( (int)result >= 0 )
  {
    v20 = v33;
    v38 = v31;
    v40 = a5;
    v36 = a2;
    v37 = a3;
    v39 = a4;
    v21 = KeGetCurrentThread();
    --v21->KernelApcDisable;
    v22 = FsFilterPerformCallbacks((__int64)v33, v10, v10, &v30);
    v23 = v22;
    if ( v22 < 0 )
    {
      v10 = v30;
      goto LABEL_24;
    }
    if ( v22 )
    {
      if ( v22 == 294 )
      {
        v23 = 0;
      }
LABEL_18:
      if ( *((_WORD *)v20 + 37) )
      {
        FsFilterPerformCompletionCallbacks((__int64)v33, v23);
      }
      FsFilterCtrlFree((__int64)v33);
LABEL_21:
      if ( v23 < 0 )
      {
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      return (unsigned int)v23;
    }
    FileObject = v35;
    if ( (v41 & 4) != 0 )
    {
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
      v10 = v30;
      BaseFileSystemDeviceObject = DeviceAttachmentBaseRef;
      v26 = 1;
      v27 = DeviceAttachmentBaseRef->DriverObject;
      FastIoDispatch = v27->FastIoDispatch;
      AddDevice = v27->DriverExtension[1].AddDevice;
      goto LABEL_38;
    }
    FastIoDispatch = v32;
    v10 = v30;
LABEL_37:
    v26 = 0;
LABEL_38:
    if ( !AddDevice
      || (*(_DWORD *)AddDevice < 0x10u || !*((_QWORD *)AddDevice + 1))
      && (*(_DWORD *)AddDevice < 0x18u || !*((_QWORD *)AddDevice + 2)) )
    {
      if ( FastIoDispatch
        && FastIoDispatch->SizeOfFastIoDispatch >= 0x60
        && FastIoDispatch->AcquireFileForNtCreateSection )
      {
        guard_dispatch_icall_no_overrides((__int64)FileObject);
      }
      else
      {
        v23 = -1073741808;
      }
      v10 |= 1u;
    }
    if ( v26 )
    {
      ObfDereferenceObject(BaseFileSystemDeviceObject);
    }
LABEL_24:
    if ( v23 == -1073741808 && (v10 & 1) != 0 )
    {
      FsContext = FileObject->FsContext;
      if ( FsContext )
      {
        v29 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
        if ( v29 )
        {
          ExAcquireResourceExclusiveLite(v29, 1u);
        }
      }
      v23 = 0;
    }
    if ( !v20 )
    {
      goto LABEL_21;
    }
    goto LABEL_18;
  }
  return result;
}
