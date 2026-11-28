/*
 * XREFs of NtfsCleanupTransaction @ 0x140011450
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x14001C830 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsEncryptionFsctl @ 0x1401D09F4 (NtfsEncryptionFsctl.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetObjectId @ 0x140275360 (NtfsSetObjectId.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x140287BB8 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1402892EC (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx

  v3 = *(_QWORD *)(a1 + 144);
  if ( a1 != v3 && *(_BYTE *)(a1 + 32) == 3 )
    v3 = a1;
  result = *(unsigned int *)(v3 + 24);
  if ( (int)result < 0 )
  {
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
    __debugbreak();
  }
  if ( a2 < 0 && (a3 || *(_DWORD *)(v3 + 28)) )
  {
    NtfsRaiseStatusInternal(a1, a2, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
  {
    NtfsWriteUsnJournalChanges(a1);
    result = NtfsCommitCurrentTransaction(a1);
    v6 = *(_DWORD *)(v3 + 24);
    if ( v6 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
      JUMPOUT(0x1400114FFLL);
    }
  }
  return result;
}
