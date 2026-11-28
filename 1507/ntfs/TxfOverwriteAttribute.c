/*
 * XREFs of TxfOverwriteAttribute @ 0x1C004189C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfGetBackupFcb @ 0x1C01AFF18 (TxfGetBackupFcb.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, _BYTE *a3, int a4)
{
  _BYTE *v4; // r15
  __int64 v7; // r13
  bool v8; // r12
  __int64 BackupFcb; // rdi
  int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rcx
  char BackupAttr; // si
  int *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  char v22; // [rsp+50h] [rbp-C8h]
  NTSTATUS v23; // [rsp+54h] [rbp-C4h]
  __int64 v24[2]; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+78h] [rbp-A0h]
  _BYTE v26[152]; // [rsp+80h] [rbp-98h] BYREF

  v4 = a3;
  v7 = *(_QWORD *)(a2 + 168);
  v8 = 0;
  BackupFcb = 0LL;
  v22 = 0;
  v25 = 0LL;
  if ( !a3 )
  {
    v4 = v26;
    memset(v26, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)v26)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2643039, v10, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028545FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2643039);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2643039LL);
    }
  }
  v24[0] = *(_QWORD *)v4;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  v25 = v12;
  if ( !*(_QWORD *)(v7 + 104) )
  {
    LOBYTE(v11) = 1;
    NtfsAddPagingIoToFcb(a1, v7, v11);
  }
  v23 = NtfsUpgradeFileSecurity(a1, v7);
  if ( v23 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v23, 2643074);
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 2643074LL);
  }
  if ( !v12 || (*(_DWORD *)(v12 + 8) & 4) == 0 && (a4 || *(_QWORD *)(v12 + 88)) )
  {
    v15 = (int *)v24[0];
    v24[1] = v24[0] + *(unsigned __int16 *)(v24[0] + 10);
    LOWORD(v24[0]) = 2 * *(unsigned __int8 *)(v24[0] + 9);
    WORD1(v24[0]) = v24[0];
    BackupFcb = TxfGetBackupFcb(a1, *v15, (__int64)v24);
    v22 = 1;
    if ( *(_QWORD *)(v7 + 200) && (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4456LL) & 0x10) != 0 )
      v8 = *(char *)(a2 + 496) < 0;
    BackupAttr = TxfCreateBackupAttr(a1, BackupFcb, v8, a4);
  }
  else
  {
    TxfSetAttrSize(a1, 0LL, 1);
    BackupAttr = 0;
  }
  if ( v4 == v26 )
    NtfsCleanupAttributeContext(v13, v26);
  if ( v22 )
  {
    if ( *(_DWORD *)(a1 + 20) || (NtfsFreeSnapshotsForFcb(a1, BackupFcb), *(_DWORD *)(a1 + 20)) )
    {
      v17 = 0LL;
      v18 = (_QWORD *)(a1 + 40);
      while ( *v18 && *v18 != BackupFcb )
      {
        v17 = (unsigned int)(v17 + 1);
        ++v18;
        if ( (unsigned int)v17 >= 2 )
          goto LABEL_37;
      }
      *(_QWORD *)(a1 + 8 * v17 + 40) = BackupFcb;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v16, BackupFcb);
      v19 = (_QWORD *)(a1 + 40);
      v20 = 2LL;
      do
      {
        if ( *v19 == BackupFcb )
          *v19 = 0LL;
        ++v19;
        --v20;
      }
      while ( v20 );
    }
LABEL_37:
    NtfsReleaseFcb(a1, BackupFcb);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12);
  return BackupAttr;
}
