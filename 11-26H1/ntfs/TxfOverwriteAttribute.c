/*
 * XREFs of TxfOverwriteAttribute @ 0x1400FC750
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfGetBackupFcb @ 0x14018BECC (TxfGetBackupFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 v7; // r13
  __int64 BackupFcb; // rsi
  int v9; // r9d
  __int64 v10; // r15
  unsigned int v11; // edi
  int v12; // edi
  __int64 v13; // rcx
  char BackupAttr; // di
  BOOL v15; // edx
  __int64 v16; // rcx
  unsigned int i; // eax
  __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // rdx
  char v22; // [rsp+50h] [rbp-D8h]
  __int64 v23; // [rsp+60h] [rbp-C8h]
  __int128 v24; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+80h] [rbp-A8h]
  _BYTE v26[152]; // [rsp+90h] [rbp-98h] BYREF

  v24 = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v23 = *(_QWORD *)(a1 + 400);
  BackupFcb = 0LL;
  v22 = 0;
  memset(v26, 0, 0x58uLL);
  if ( !a3 )
  {
    a3 = (__int64 *)v26;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)v26)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2643076, v9, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285484LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285484u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        2643076LL);
    }
  }
  v25 = *a3;
  v10 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 528), 0, 1);
  if ( !*(_QWORD *)(v7 + 112) )
    NtfsAddPagingIoToFcb(a1, v7, 1LL);
  v11 = NtfsUpgradeFileSecurity(a1, v7);
  if ( v11 )
  {
    if ( NtfsStatusDebugFlags
      && (((v11 - 294) & 0xFFFFFFFA) != 0 || v11 == 295)
      && v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x2854A7u);
    }
    NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 2643111LL);
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 8) & 4) != 0 || (v12 = a4) == 0 && !*(_QWORD *)(v10 + 88) )
    {
      TxfSetAttrSize(a1, 0LL, 1);
      BackupAttr = 0;
      goto LABEL_31;
    }
  }
  else
  {
    v12 = a4;
  }
  *((_QWORD *)&v24 + 1) = v25 + *(unsigned __int16 *)(v25 + 10);
  LOWORD(v24) = 2 * *(unsigned __int8 *)(v25 + 9);
  WORD1(v24) = v24;
  BackupFcb = TxfGetBackupFcb(a1, *(_DWORD *)v25, (__int64)&v24);
  v22 = 1;
  v15 = 0;
  if ( *(_QWORD *)(v7 + 120) && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4504LL) & 0x10) != 0 )
    v15 = *(char *)(a2 + 512) < 0;
  BackupAttr = TxfCreateBackupAttr(a1, v23, v7, a3, BackupFcb, v15, v12);
LABEL_31:
  if ( a3 == (__int64 *)v26 )
    NtfsCleanupAttributeContext(v13, v26);
  if ( v22 )
  {
    if ( *(_DWORD *)(a1 + 28) || (NtfsFreeSnapshotsForFcb(a1, BackupFcb), *(_DWORD *)(a1 + 28)) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v18 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v18 || v18 == BackupFcb )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = BackupFcb;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v16, BackupFcb);
      v19 = (_QWORD *)(a1 + 48);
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
    NtfsReleaseFcbEx(a1, BackupFcb, 0);
  }
  if ( v10 )
    TxfDereferenceTxfVscb((PVOID)v10);
  return BackupAttr;
}
