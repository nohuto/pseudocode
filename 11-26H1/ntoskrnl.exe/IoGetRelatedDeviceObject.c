/*
 * XREFs of IoGetRelatedDeviceObject
 * Callers:
 *     BuildQueryDirectoryIrp
 *     CcMdlReadComplete
 *     CcMdlWriteComplete
 *     CcSetValidData
 *     CcZeroData
 *     CmpFileFlushAndPurge
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileExtents
 *     FsRtlGetFileSize
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlMdlRead
 *     FsRtlMdlReadComplete
 *     FsRtlMdlReadEx
 *     FsRtlMdlWriteComplete
 *     FsRtlPrepareMdlWrite
 *     FsRtlPrepareMdlWriteEx
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     IoAsynchronousPageWrite
 *     IoAttachDevice
 *     IoGetDeviceObjectPointer
 *     IoIsPagingFileUsable
 *     IoPageReadEx
 *     IopCloseFile
 *     IopDeleteFile
 *     IopfCompleteRequest
 *     IopFlushBuffersFile
 *     IopFreeBandwidthContract
 *     IopGetBasicInformationFile
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopOpenLinkOrRenameTarget
 *     IopParseDevice
 *     IopParseFile
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopSetRemoteLink
 *     IopValidateAndGetWriteParameters
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IoSetInformation
 *     IoSynchronousPageWriteEx
 *     IoVolumeDeviceToDosName
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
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
 *     PiPagePathSetState
 *     PnpGetRelatedTargetDevice
 *     PopGetPolicyDeviceObject
 *     RawSetInformation
 *     VhdiMountVhdFile
 *     WmipGetFilePDO
 * Callees:
 *     IoGetAttachedDevice
 */

PDEVICE_OBJECT __stdcall IoGetRelatedDeviceObject(PFILE_OBJECT FileObject)
{
  PVPB Vpb; // rax
  PDEVICE_OBJECT result; // rax
  PVPB v3; // rax
  PVOID FileObjectExtension; // rdx
  struct _DEVICE_OBJECT **v5; // rdx
  struct _DEVICE_OBJECT *v6; // rdx
  PDEVICE_OBJECT v7; // rcx

  Vpb = FileObject->Vpb;
  if ( (!Vpb || (result = Vpb->DeviceObject) == 0LL)
    && ((FileObject->Flags & 0x800) != 0
     || (v3 = FileObject->DeviceObject->Vpb) == 0LL
     || (result = v3->DeviceObject) == 0LL) )
  {
    result = FileObject->DeviceObject;
  }
  if ( result->AttachedDevice )
  {
    FileObjectExtension = FileObject->FileObjectExtension;
    if ( FileObjectExtension
      && (v5 = (struct _DEVICE_OBJECT **)*((_QWORD *)FileObjectExtension + 2)) != 0LL
      && (v6 = *v5) != 0LL )
    {
      v7 = result;
      while ( v7 != v6 )
      {
        v7 = v7->AttachedDevice;
        if ( !v7 )
        {
          return IoGetAttachedDevice(result);
        }
      }
      return v6;
    }
    else
    {
      return IoGetAttachedDevice(result);
    }
  }
  return result;
}
