/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1C0040F10 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00A3CA4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0115854 (TxfInitializeRootDirScb.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfAddTxfFileId @ 0x1C01BE4D4 (TxfAddTxfFileId.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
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
  _QWORD v13[9]; // [rsp+20h] [rbp-58h] BYREF

  memset(v13, 0, sizeof(v13));
  LODWORD(v13[0]) = 1;
  v13[3] = RootIndexFileReference;
  LOBYTE(v13[4]) = 1;
  if ( a4 )
  {
    LOBYTE(v13[6]) = 1;
    v11 = a5;
    if ( !a5 )
      v11 = *(_QWORD *)(a1 + 360);
    v13[7] = v11;
  }
  v13[5] = a6;
  NtfsWalkUpTree(a1, a2);
  result = a7;
  *a7 = *(_OWORD *)&v13[1];
  if ( a3 )
    *(_DWORD *)(a3 + 648) = 0;
  return result;
}
