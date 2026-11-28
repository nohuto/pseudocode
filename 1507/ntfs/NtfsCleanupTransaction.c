/*
 * XREFs of NtfsCleanupTransaction @ 0x1C001B0FC
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C00151FC (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F171C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsEncryptionFsctl @ 0x1C017AAD0 (NtfsEncryptionFsctl.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x1C018FF08 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C019042C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C01E44F0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v3 = *(_QWORD *)(a1 + 104);
  result = a2;
  if ( a1 != v3 && *(_BYTE *)(a1 + 24) == 3 )
    v3 = a1;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 < 0 )
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  if ( (int)result < 0 && (a3 || *(_DWORD *)(v3 + 20)) )
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges(a1);
    result = NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 16);
    if ( v7 < 0 )
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  }
  return result;
}
