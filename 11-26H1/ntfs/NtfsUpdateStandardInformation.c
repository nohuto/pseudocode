/*
 * XREFs of NtfsUpdateStandardInformation @ 0x14016ABF0
 * Callers:
 *     TxfSecureMetadata @ 0x14003D16C (TxfSecureMetadata.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPersistStorageReserveChanges @ 0x14016B0B0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x14018A5C8 (NtfsCreateReparsePointInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x140287BB8 (NtfsSetKnownFolderInfo.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 */

__int64 __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // r9d
  unsigned int v8; // edi
  bool v9; // cc
  __int64 v10; // rax
  unsigned int v11; // ecx
  _DWORD *v12; // rax
  int v13; // r8d
  SIZE_T Length; // [rsp+20h] [rbp-118h]
  __int64 v15[12]; // [rsp+50h] [rbp-E8h] BYREF
  int v16[20]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v15, 0, 0x58uLL);
  memset(v16, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199416, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030AF8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30AF8u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 199416LL);
    }
    v8 = *(_DWORD *)(v15[0] + 16);
    v9 = v8 <= 0x48;
    if ( v8 != 72 )
    {
      if ( v8 != 48 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199432, v7, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v15[0], (_LIST_ENTRY *)0xF800030B08LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B08u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 199432LL);
      }
      v9 = 1;
    }
    if ( !v9 )
      v8 = 72;
    memmove(v16, (const void *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v16 + v8, 0, 72LL - v8);
    v10 = *(_QWORD *)(a2 + 192);
    if ( *(_QWORD *)(a2 + 152) != v10 )
    {
      *(_QWORD *)(a2 + 152) = v10;
      *(_DWORD *)(a2 + 184) |= 0x20u;
    }
    *(_DWORD *)(a2 + 184) &= ~0x20000000u;
    *(_QWORD *)v16 = *(_QWORD *)(a2 + 128);
    *(_QWORD *)&v16[2] = *(_QWORD *)(a2 + 136);
    *(_QWORD *)&v16[4] = *(_QWORD *)(a2 + 144);
    *(_QWORD *)&v16[6] = *(_QWORD *)(a2 + 152);
    v16[8] = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    if ( a3 )
    {
      v11 = v16[10] & 0xFFFFFFFE | (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) >> 10) & 1;
      v16[10] = v11;
    }
    else
    {
      v11 = v16[10];
    }
    v16[10] = v11 & 0xFFFFFFF1 | (2 * (*(_BYTE *)(a2 + 36) & 7));
    v16[10] ^= (LOBYTE(v16[10]) ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 37))) & 0x30;
    v16[10] ^= (LOWORD(v16[10]) ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 38) << 8)) & 0xF00;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v16[12] = *(_DWORD *)(a2 + 264);
      v16[13] = *(_DWORD *)(a2 + 280);
      *(_QWORD *)&v16[16] = *(_QWORD *)(a2 + 288);
    }
    LODWORD(Length) = v8;
    NtfsChangeAttributeValue(a1, a2, 0, (int)v16, Length, 0, 0, 0, 0, v15);
    if ( v15[2] )
    {
      CcUnpinData((PVOID)v15[2]);
      v15[2] = 0LL;
    }
    if ( v15[5] )
    {
      CcUnpinData((PVOID)v15[5]);
      v15[5] = 0LL;
    }
    if ( v15[9] )
    {
      CcUnpinData((PVOID)v15[9]);
      v15[9] = 0LL;
    }
    v12 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v13 = ~(unsigned __int8)v12[9] & 0x10;
    v12[9] |= v13;
    v12[8] |= v13 & *(_DWORD *)(a2 + 4);
    v12[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
