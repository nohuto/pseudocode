/*
 * XREFs of NtfsAddStructToRollbackList @ 0x14017E280
 * Callers:
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x140146A00 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsPersistStorageReserveChanges @ 0x14016B0B0 (NtfsPersistStorageReserveChanges.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfRemoveLink @ 0x140170598 (TxfRemoveLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x14017270C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x14018A5C8 (NtfsCreateReparsePointInternal.c)
 *     TxfInsertViewIsoEntry @ 0x14018BA38 (TxfInsertViewIsoEntry.c)
 *     TxfModifySecurity @ 0x140196088 (TxfModifySecurity.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfAddLink @ 0x140197E50 (TxfAddLink.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsRepairStorageReserve @ 0x1401D3540 (NtfsRepairStorageReserve.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     NtfsDeleteStorageReserve @ 0x1402073F0 (NtfsDeleteStorageReserve.c)
 *     NtfsChangeStorageReserveId @ 0x140228E30 (NtfsChangeStorageReserveId.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402338EC (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsEncryptStream @ 0x14025C140 (NtfsEncryptStream.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 */

_WORD *__fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  _QWORD *v7; // rdi
  _WORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax

  v7 = (_QWORD *)(a1 + 280);
  v8 = 0LL;
  v9 = *(_QWORD **)(a1 + 280);
  if ( v9 != (_QWORD *)(a1 + 280) )
  {
    while ( v9 != v7 )
    {
      if ( v9[2] == a3 )
      {
        v8 = v9 - 1;
        break;
      }
      v9 = (_QWORD *)*v9;
    }
  }
  if ( !v8 && a4 )
  {
    v8 = ExAllocateFromLookasideListEx(&NtfsRollbackStructLookasideList);
    if ( !*(_DWORD *)(a1 + 28) )
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    memset(v8, 0, 0x88uLL);
    v11 = v8 + 4;
    v12 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      __fastfail(3u);
    *v11 = v12;
    *((_QWORD *)v8 + 2) = v7;
    *(_QWORD *)(v12 + 8) = v11;
    *v7 = v11;
    *v8 = a2;
    v8[1] = 136;
    *((_QWORD *)v8 + 3) = a3;
  }
  return v8;
}
