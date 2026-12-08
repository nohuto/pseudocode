/*
 * XREFs of IopGetBasicInformationFile
 * Callers:
 *     IopOpenLinkOrRenameTarget
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoGetRelatedDeviceObject
 *     IopGetFileInformation
 *     MmIsDriverVerifying
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopGetBasicInformationFile(struct _FILE_OBJECT *Object, struct _IRP *a2)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  PDEVICE_OBJECT v5; // rbp
  struct _DRIVER_OBJECT *DriverObject; // rbx
  PFAST_IO_DISPATCH FastIoDispatch; // rdi
  ULONG_PTR FastIoQueryBasicInfo; // rdi
  __int64 v9; // rdx
  unsigned int *v10; // rbx
  char v11; // bp
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
  v5 = RelatedDeviceObject;
  DriverObject = RelatedDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  if ( !FastIoDispatch )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v14);
  }
  FastIoQueryBasicInfo = (ULONG_PTR)FastIoDispatch->FastIoQueryBasicInfo;
  if ( !FastIoQueryBasicInfo )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v14);
  }
  v9 = (unsigned int)MmVerifierData;
  if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(RelatedDeviceObject->DriverObject) )
  {
    v10 = VfFastIoSnapState(DriverObject);
  }
  else
  {
    v10 = 0LL;
  }
  LOBYTE(v9) = (Object->Flags & 2) != 0;
  v11 = guard_dispatch_icall_no_overrides((__int64)Object, v9, a2, &v13, v5);
  if ( v10 )
  {
    VfFastIoCheckState(v10, FastIoQueryBasicInfo);
  }
  if ( v11 )
  {
    return (unsigned int)v13;
  }
  else
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v14);
  }
}
