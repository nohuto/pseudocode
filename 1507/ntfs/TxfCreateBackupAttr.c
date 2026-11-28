/*
 * XREFs of TxfCreateBackupAttr @ 0x1C01ACB40
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C00049D0 (NtfsConditionallyFixupQuota.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00209E0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C003FE54 (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F0640 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfMoveAttrInternal @ 0x1C01B1414 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01B8D78 (TxfWriteMoveAttrLogRecord.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r12
  __int64 v12; // r14
  __int64 v13; // rcx
  PSLIST_ENTRY v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  PSLIST_ENTRY v24; // rcx
  __int64 v25; // rax
  int v27; // [rsp+20h] [rbp-B8h]
  int v28; // [rsp+20h] [rbp-B8h]
  int v29; // [rsp+28h] [rbp-B0h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  __int64 v31; // [rsp+78h] [rbp-60h] BYREF
  int v32[2]; // [rsp+80h] [rbp-58h]
  _WORD *v33; // [rsp+88h] [rbp-50h]
  PSLIST_ENTRY v34; // [rsp+90h] [rbp-48h]
  __int64 v35; // [rsp+98h] [rbp-40h]
  const void *v36; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-30h]

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  *(_QWORD *)v32 = 0LL;
  v13 = *a4;
  v37 = *a4 + *(unsigned __int16 *)(*a4 + 10LL);
  LOWORD(v36) = 2 * *(unsigned __int8 *)(v13 + 9);
  WORD1(v36) = (_WORD)v36;
  if ( *(_DWORD *)v13 == 128 )
  {
    v14 = NtfsCreateScb(a1, a3, 128, &v36, a6 == 0, 0LL, 0LL);
    v34 = v14;
    v11 = 1;
    v15 = TxfCurrentWritableVersion((__int64)v14[32].Next, 0, 1);
    *(_QWORD *)v32 = v15;
    NtfsCleanupAttributeContext(v16, a4);
    NtfsFlushFcb(a1, a3, 0);
    memset(a4, 0, 0x58uLL);
    v33 = &v14[15].Next + 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v14[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v14[10].Next + 1) + 8LL),
            (int)v14[15].Next,
            (PCUNICODE_STRING)(&v14[15].Next + 1),
            0LL,
            0,
            0LL,
            0,
            (__int64)a4)
      && ((__int64)v14[31].Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2u,
        2644031,
        v17,
        (_DWORD *)(*((_QWORD *)&v14[10].Next + 1) + 8LL),
        *((_QWORD *)&v14[10].Next + 1));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90028583FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2644031);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v14[10].Next + 1) + 8,
        *((_QWORD *)&v14[10].Next + 1),
        2644031LL);
    }
    TxfPrepareToMoveAttribute(a1, a3, a5, (_DWORD)a4, a7);
    v35 = *a4;
    v37 = v35 + *(unsigned __int16 *)(v35 + 10);
    v31 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)a5 + 288, v35, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1, *(_QWORD *)(a3 + 200));
    TxfMoveAttrInternal(a1, a3, a4, v29, (__int64)&FileObject);
    if ( a6 )
    {
      NtfsConditionallyFixupQuota(a1, a5);
      NtfsConditionallyFixupQuota(a1, a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a5,
      v18,
      v19,
      v27,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      &v31,
      &v31,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v20,
      v21,
      v28,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      &v31,
      &v31,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL));
    if ( a6 )
      NtfsReleaseQuotaControlIfOwned(a1, v22, v23);
    if ( !*(_QWORD *)(v15 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v15, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v15 + 8), 4u);
    if ( !*v33 )
    {
      v24 = v34;
      if ( *((__int16 *)&v34[27].Next + 6) < 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 296) + 4LL) |= 0x20u;
      if ( *((_BYTE *)&v24[27].Next + 12) )
        *(_DWORD *)(*(_QWORD *)(a3 + 296) + 4LL) |= 0x10u;
      if ( (*((_WORD *)&v24[27].Next + 6) & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 296) + 4LL) |= 0x40u;
    }
    v10 = FileObject;
    v12 = *(_QWORD *)v32;
  }
  if ( v10 )
  {
    if ( *((_QWORD *)v10 + 6) )
      CcUninitializeCacheMap(v10, 0LL, 0LL);
    v25 = *((_QWORD *)v10 + 3);
    if ( v25 && (*(_DWORD *)(v25 + 184) & 0x4000) == 0 )
    {
      *((_DWORD *)v10 + 22) = 0;
      *((_QWORD *)v10 + 12) = 0LL;
    }
    ObfDereferenceObject(v10);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12);
  return v11;
}
