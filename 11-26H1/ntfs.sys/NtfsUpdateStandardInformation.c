/*
 * XREFs of NtfsUpdateStandardInformation
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCreateReparsePointInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteReparsePointInternal
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsModifySecurity
 *     NtfsPersistStorageReserveChanges
 *     NtfsRemoveDataAttributes
 *     NtfsRenameAttributePriv
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsTeardownFromLcb
 *     NtfsUpdateAllInformation
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     TxfDoModifySecurityWork
 *     TxfInitializeTxfDir
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfSecureMetadata
 *     TxfUndoMoveAttr
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  unsigned int v8; // edi
  bool v9; // cc
  __int64 v10; // rax
  unsigned int v11; // ecx
  _DWORD *v12; // rax
  int v13; // r8d
  SIZE_T Length; // [rsp+20h] [rbp-118h]
  PVOID v15[12]; // [rsp+50h] [rbp-E8h] BYREF
  int v16[20]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v15, 0, 0x58uLL);
  memset(v16, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, (CLFS_LSN *)a2, (_DWORD *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x2D00030AF8LL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x2D00030AF8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30AF8u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199416LL);
    }
    v8 = *((_DWORD *)v15[0] + 4);
    v9 = v8 <= 0x48;
    if ( v8 != 72 )
    {
      if ( v8 != 48 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xF800030B08LL, v7, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v15[0], 0xF800030B08LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B08u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199432LL);
      }
      v9 = 1;
    }
    if ( !v9 )
    {
      v8 = 72;
    }
    memmove(v16, (char *)v15[0] + *((unsigned __int16 *)v15[0] + 10), v8);
    if ( v8 < 0x48 )
    {
      memset((char *)v16 + v8, 0, 72LL - v8);
    }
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
    NtfsChangeAttributeValue((_DWORD *)a1, (LARGE_INTEGER *)a2, 0, v16, Length, 0, 0, 0, 0, v15);
    if ( v15[2] )
    {
      CcUnpinData(v15[2]);
      v15[2] = 0LL;
    }
    if ( v15[5] )
    {
      CcUnpinData(v15[5]);
      v15[5] = 0LL;
    }
    if ( v15[9] )
    {
      CcUnpinData(v15[9]);
      v15[9] = 0LL;
    }
    v12 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v13 = ~(unsigned __int8)v12[9] & 0x10;
    v12[9] |= v13;
    v12[8] |= v13 & *(_DWORD *)(a2 + 4);
    v12[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
