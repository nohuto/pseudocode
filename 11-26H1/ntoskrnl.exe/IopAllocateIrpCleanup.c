/*
 * XREFs of IopAllocateIrpCleanup
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopSetEaOrQuotaInformationFile
 *     IopXxxControlFile
 *     IoSetInformation
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryQuotaInformationFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 * Callees:
 *     IopReleaseFileObjectLock
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall IopAllocateIrpCleanup(_DWORD *BugCheckParameter2, PVOID Object, void *a3)
{
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( (BugCheckParameter2[20] & 2) != 0 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2, (__int64)Object, a3);
  }
  return ObfDereferenceObject(BugCheckParameter2);
}
