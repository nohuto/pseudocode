/*
 * XREFs of IopExceptionCleanupEx
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopAllocateAndPopulateWriteIrp
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopReleaseFileObjectLock
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall IopExceptionCleanupEx(ULONG_PTR BugCheckParameter2, PIRP Irp, PVOID Object, PVOID P, char a5)
{
  struct _IRP *MasterIrp; // rcx
  struct _MDL *MdlAddress; // rcx

  if ( Irp )
  {
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      ExFreePoolWithTag(MasterIrp, 0);
    }
    MdlAddress = Irp->MdlAddress;
    if ( MdlAddress )
    {
      IoFreeMdl(MdlAddress);
    }
    if ( (Irp->Flags & 0x200000) != 0 )
    {
      ObfDereferenceObjectWithTag(
        (PVOID)((unsigned __int64)Irp->Overlay.AsynchronousParameters.UserApcContext & 0xFFFFFFFFFFFFFFF8uLL),
        'IRoI');
      Irp->Flags &= ~0x200000u;
    }
    IoFreeIrp(Irp);
  }
  if ( a5 )
  {
    IopReleaseFileObjectLock(BugCheckParameter2, (__int64)Irp, Object);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return ObfDereferenceObject((PVOID)BugCheckParameter2);
}
