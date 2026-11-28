/*
 * XREFs of memcmp @ 0x14005AB60
 * Callers:
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsFindExistingLcb @ 0x14001EB70 (NtfsFindExistingLcb.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     CompareEventEntry @ 0x1400319F8 (CompareEventEntry.c)
 *     TxfPrimaryLinkConflict @ 0x1400419CC (TxfPrimaryLinkConflict.c)
 *     NtfsCompareAttributes @ 0x14004E534 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x140051970 (NtfsTelemetryFailedMountDataCompare.c)
 *     DplWrapUnprotect @ 0x140057C68 (DplWrapUnprotect.c)
 *     NtfsLookupCorruptionLru @ 0x1400CABFC (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1400D2DF4 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameDesKeyBlob @ 0x14011B4D4 (EfsSameDesKeyBlob.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     TxfLookupNextIsoName @ 0x1401382F8 (TxfLookupNextIsoName.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x14014EC20 (NtfsFindInFileRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x140160530 (TxfSetUpNtfsPtrs.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401952F8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x140195CA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x140196030 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsFindPrefixHashEntry @ 0x140198FD0 (NtfsFindPrefixHashEntry.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 *     NtfsBuildRelativeName @ 0x1401B2510 (NtfsBuildRelativeName.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     EfsSameContext @ 0x1401F4234 (EfsSameContext.c)
 *     EfsSameAesKeyBlob @ 0x1401F5988 (EfsSameAesKeyBlob.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsFileIsEqual @ 0x1401FAD30 (NtfsFileIsEqual.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfMatchIsoNames @ 0x14021BF30 (TxfMatchIsoNames.c)
 *     TxfCreateTxfScb @ 0x140222460 (TxfCreateTxfScb.c)
 *     NtfsQueryEaUserEaList @ 0x140222F80 (NtfsQueryEaUserEaList.c)
 *     NtfsNameIsStillPresent @ 0x14022B420 (NtfsNameIsStillPresent.c)
 *     NtfsFileNameIsEqual @ 0x140233340 (NtfsFileNameIsEqual.c)
 *     NtfsCheckLinkForRename @ 0x140233C9C (NtfsCheckLinkForRename.c)
 *     EfspValidateAndParseFsctl @ 0x140242AFC (EfspValidateAndParseFsctl.c)
 *     NtfsSynchronizeBootSectors @ 0x14028CDE4 (NtfsSynchronizeBootSectors.c)
 *     NtOfsCollateSid @ 0x1402A7030 (NtOfsCollateSid.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
