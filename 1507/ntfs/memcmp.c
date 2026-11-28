/*
 * XREFs of memcmp @ 0x1C0025E40
 * Callers:
 *     NtfsFindExistingLcb @ 0x1C0004D30 (NtfsFindExistingLcb.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsCompareAttributes @ 0x1C003C368 (NtfsCompareAttributes.c)
 *     TxfPrimaryLinkConflict @ 0x1C0048DF8 (TxfPrimaryLinkConflict.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00AFA14 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsFindInFileRecord @ 0x1C00C5050 (NtfsFindInFileRecord.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D0560 (NtfsFindPrefixHashEntry.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00D957C (NtfsGetAttributeTypeCode.c)
 *     NtfsQueryEaUserEaList @ 0x1C00E4EE8 (NtfsQueryEaUserEaList.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsCheckLinkForRename @ 0x1C00ED224 (NtfsCheckLinkForRename.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F3CB8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsFileIsEqual @ 0x1C00FA0A0 (NtfsFileIsEqual.c)
 *     NtfsNameIsStillPresent @ 0x1C0102DF0 (NtfsNameIsStillPresent.c)
 *     NtfsFileNameIsEqual @ 0x1C0103A50 (NtfsFileNameIsEqual.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsCreatePrerestartScb @ 0x1C010D588 (NtfsCreatePrerestartScb.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01296C4 (NtfsSynchronizeBootSectors.c)
 *     NtOfsCollateSid @ 0x1C012E560 (NtOfsCollateSid.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsLookupCorruptionLru @ 0x1C016F094 (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1C0173468 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0195288 (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 *     TxfCreateTxfScb @ 0x1C01AD9C4 (TxfCreateTxfScb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfMatchIsoNames @ 0x1C01C18E0 (TxfMatchIsoNames.c)
 *     EfspValidateAndParseFsctl @ 0x1C01E67C0 (EfspValidateAndParseFsctl.c)
 *     EfsEncryptStream @ 0x1C01E83B8 (EfsEncryptStream.c)
 *     EfsSameAesKeyBlob @ 0x1C01E8DD0 (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C01E8F24 (EfsSameContext.c)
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
    goto mcmp30;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
mcmp30:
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
        goto mcmp_adjust8;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto mcmp_adjust16;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust16:
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust8:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto mcmp70;
      }
    }
  }
  else
  {
mcmp70:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto mcmp30;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto mcmp30;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
