/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510
 * Callers:
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     TxfIsNameVisibleInParent @ 0x1400FC268 (TxfIsNameVisibleInParent.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x140123130 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     TxfAddTxfFileId @ 0x140196698 (TxfAddTxfFileId.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1401D4B80 (NtfsEncryptionCreateCallback.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 */

_OWORD *__fastcall NtfsBuildNormalizedNameWithTxfIsolation(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _OWORD *a7)
{
  __int64 v11; // rax
  _OWORD *result; // rax
  _QWORD v13[9]; // [rsp+30h] [rbp-58h] BYREF

  memset(v13, 0, sizeof(v13));
  LODWORD(v13[0]) = 1;
  v13[3] = RootIndexFileReference;
  LOBYTE(v13[4]) = 1;
  if ( a4 )
  {
    BYTE1(v13[4]) = 1;
    v11 = a5;
    if ( !a5 )
      v11 = *(_QWORD *)(a1 + 400);
    v13[6] = v11;
  }
  v13[5] = a6;
  NtfsWalkUpTree(a1, a2, (unsigned int)NtfsBuildRelativeName, (unsigned int)v13, 0);
  result = a7;
  *a7 = *(_OWORD *)&v13[1];
  if ( a3 )
    *(_DWORD *)(a3 + 672) = 0;
  return result;
}
