/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00E34A4
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     TxfSecureMetadata @ 0x1C00225D8 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsUpdateAllInformation @ 0x1C00F0410 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015E308 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C015E478 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsRepairPerFileQuota @ 0x1C0193B90 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C01CADC4 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  __int64 v9[12]; // [rsp+50h] [rbp-D8h] BYREF
  int v10[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v11; // [rsp+B8h] [rbp-70h]
  __int64 v12; // [rsp+C0h] [rbp-68h]
  __int64 v13; // [rsp+C8h] [rbp-60h]
  unsigned int v14; // [rsp+D0h] [rbp-58h]
  int v15; // [rsp+D8h] [rbp-50h]
  int v16; // [rsp+E0h] [rbp-48h]
  int v17; // [rsp+E4h] [rbp-44h]
  __int64 v18; // [rsp+F0h] [rbp-38h]

  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) == 0 )
  {
    memset(v9, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 198926, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D0003090ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198926);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198926LL);
    }
    v5 = *(_DWORD *)(v9[0] + 16);
    v6 = v5 <= 0x48;
    if ( v5 != 72 )
    {
      if ( v5 != 48 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 198942, v4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v9[0], (_LIST_ENTRY *)0xF80003091ELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198942);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198942LL);
      }
      v6 = 1;
    }
    if ( !v6 )
      v5 = 72;
    memmove(v10, (const void *)(v9[0] + *(unsigned __int16 *)(v9[0] + 20)), v5);
    if ( v5 < 0x48 )
      memset((char *)v10 + v5, 0, 72LL - v5);
    v7 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a2 + 136) != v7 )
    {
      *(_QWORD *)(a2 + 136) = v7;
      *(_DWORD *)(a2 + 168) |= 0x20u;
    }
    *(_DWORD *)(a2 + 168) &= ~0x20000000u;
    *(_QWORD *)v10 = *(_QWORD *)(a2 + 112);
    v11 = *(_QWORD *)(a2 + 120);
    v12 = *(_QWORD *)(a2 + 128);
    v13 = *(_QWORD *)(a2 + 136);
    v14 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
    v15 ^= ((unsigned __int8)v15 ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 36))) & 0x30;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v16 = *(_DWORD *)(a2 + 240);
      v17 = *(_DWORD *)(a2 + 248);
      v18 = *(_QWORD *)(a2 + 256);
    }
    LODWORD(Length) = v5;
    NtfsChangeAttributeValue(a1, a2, 0, (int)v10, Length, 0, 0, 0, 0, (__int64)v9);
    if ( v9[2] )
    {
      CcUnpinData((PVOID)v9[2]);
      v9[2] = 0LL;
    }
    if ( v9[5] )
    {
      CcUnpinData((PVOID)v9[5]);
      v9[5] = 0LL;
    }
    if ( v9[9] )
      CcUnpinData((PVOID)v9[9]);
  }
}
