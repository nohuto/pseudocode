/*
 * XREFs of NtfsCleanupTransaction
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsCommonRead
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsDeleteObjectIdInternal
 *     NtfsEncryptionFsctl
 *     NtfsFlushVolume
 *     NtfsMountVolume
 *     NtfsNonCachedUsaWrite
 *     NtfsOpenNewAttr
 *     NtfsQueryDirectory
 *     NtfsResidentWrite
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfoInternal
 * Callees:
 *     NtfsCommitCurrentTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsWriteUsnJournalChanges
 */

NTSTATUS __fastcall NtfsCleanupTransaction(__int64 a1, int a2, char a3)
{
  __int64 v3; // rdi
  NTSTATUS result; // eax
  int v6; // edx

  v3 = *(_QWORD *)(a1 + 144);
  if ( a1 != v3 && *(_BYTE *)(a1 + 32) == 3 )
  {
    v3 = a1;
  }
  result = *(_DWORD *)(v3 + 24);
  if ( result < 0 )
  {
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
  }
  if ( a2 < 0 && (a3 || *(_DWORD *)(v3 + 28)) )
  {
    NtfsRaiseStatusInternal(a1, a2, 0, 0, 0LL);
  }
  if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
  {
    NtfsWriteUsnJournalChanges(a1);
    result = NtfsCommitCurrentTransaction(a1);
    v6 = *(_DWORD *)(v3 + 24);
    if ( v6 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
    }
  }
  return result;
}
