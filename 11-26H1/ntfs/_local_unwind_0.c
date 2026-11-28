/*
 * XREFs of _local_unwind_0 @ 0x14005A186
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x140011C88 (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x14004EDC8 (NtfsSortFileNames.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7314 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1400C7D00 (NtfsCorruptLogReadRecord.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     EfsDecryptFile @ 0x14011A490 (EfsDecryptFile.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401B1F50 (NtfsQueryDirectoryGetEaSize.c)
 *     NtfsBuildRelativeName @ 0x1401B2510 (NtfsBuildRelativeName.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     NtfsReferenceMftView @ 0x1401FFBE0 (NtfsReferenceMftView.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall local_unwind_0(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}
