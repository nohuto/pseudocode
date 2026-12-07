/*
 * XREFs of RtlUnlockBootStatusData
 * Callers:
 *     PoClearTransitionMarker
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpAcquireBootStatusLock
 *     RtlpReleaseBootStatusLock
 *     ZwClose
 *     ZwFsControlFile
 */

NTSTATUS RtlUnlockBootStatusData(HANDLE FileHandle)
{
  int v2; // eax
  char v3; // di
  NTSTATUS result; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  __int16 InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  IoStatusBlock = 0LL;
  InputBuffer = 0;
  RtlpAcquireBootStatusLock();
  if ( !BootStatReferenceCount )
  {
    goto LABEL_6;
  }
  v2 = BootStatReferenceCount - 1;
  v3 = 0;
  --BootStatReferenceCount;
  if ( !BootStatFileHandleAcquired )
  {
    goto LABEL_7;
  }
  if ( !FileHandle )
  {
    FileHandle = BootStatFileHandle;
LABEL_14:
    BootStatFileHandleAcquired = 0;
    BootStatKeepHandleOpen = 0;
    v3 = 1;
    BootStatReferenceCount = 0;
    BootStatFileHandle = 0LL;
LABEL_7:
    if ( !FileHandle )
    {
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( !BootStatKeepHandleOpen && !v2 )
  {
    goto LABEL_14;
  }
LABEL_5:
  ZwFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x9C040u, &InputBuffer, 2u, 0LL, 0);
  if ( v3 )
  {
    if ( BootStatDataCache )
    {
      ExFreePoolWithTag(BootStatDataCache, 0);
      BootStatDataCache = 0LL;
    }
    ZwClose(FileHandle);
  }
LABEL_6:
  RtlpReleaseBootStatusLock();
  return result;
}
