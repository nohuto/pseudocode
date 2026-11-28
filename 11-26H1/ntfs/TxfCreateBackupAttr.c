/*
 * XREFs of TxfCreateBackupAttr @ 0x1400FB8A4
 * Callers:
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x14000B7B0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x140052F64 (TxfAttachBackupAttributeToTxfVscb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfWriteMoveAttrLogRecord @ 0x14018BAFC (TxfWriteMoveAttrLogRecord.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140233484 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfMoveAttrInternal @ 0x14026FDCC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, __int64 *a4, __int64 a5, int a6, int a7)
{
  __int64 v10; // rbx
  char v11; // r13
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 Scb; // r15
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // r12d
  __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-98h]
  int v23; // [rsp+20h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-48h] BYREF
  __int64 v25; // [rsp+78h] [rbp-40h]
  __int128 v26; // [rsp+80h] [rbp-38h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+20h] BYREF

  v10 = 0LL;
  v28 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v13 = *a4;
  *((_QWORD *)&v26 + 1) = *a4 + *(unsigned __int16 *)(*a4 + 10);
  LOWORD(v26) = 2 * *(unsigned __int8 *)(v13 + 9);
  WORD1(v26) = v26;
  if ( *(_DWORD *)v13 == 128 )
  {
    Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)&v26, a6 == 0, 0LL, 0LL);
    v11 = 1;
    v12 = TxfCurrentWritableVersion(*(_QWORD *)(Scb + 528), 0, 1);
    v25 = v12;
    NtfsCleanupAttributeContext(v15, a4);
    NtfsFlushFcb(a1, a3, 0LL);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(Scb + 184),
                             (PCUNICODE_STRING)(Scb + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a4)
      && (*(_DWORD *)(Scb + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2644104, v16, *(_QWORD *)(Scb + 184) + 8LL, *(_QWORD *)(Scb + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285888LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285888u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(Scb + 184) + 8LL),
        *(_QWORD *)(Scb + 184),
        2644104LL);
    }
    v17 = a5;
    TxfPrepareToMoveAttribute(a1, a3, a5, a4, a7);
    v18 = *a4;
    *((_QWORD *)&v26 + 1) = *a4 + *(unsigned __int16 *)(*a4 + 10);
    v24 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)v17 + 312, v18, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1);
    TxfMoveAttrInternal(a1, a3, a4, a7, (__int64)&v28);
    v19 = a6;
    if ( a6 )
    {
      NtfsConditionallyFixupQuota(a1, v17);
      NtfsConditionallyFixupQuota(a1, a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v17,
      v22,
      0,
      ((*(_DWORD *)(v17 + 4) >> 20) & 1) == 0,
      (__int64)&v24,
      (__int64)&v24,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v23,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      (__int64)&v24,
      (__int64)&v24,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL));
    if ( v19 )
      NtfsReleaseQuotaControlIfOwned(a1);
    if ( *(_QWORD *)(v12 + 112) )
    {
      v10 = v28;
    }
    else
    {
      TxfAttachBackupAttributeToTxfVscb(v12, v28);
      v10 = 0LL;
      v28 = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v12 + 8), 4u);
    if ( !*(_WORD *)(Scb + 264) )
    {
      if ( *(__int16 *)(Scb + 460) < 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x20u;
      if ( *(_BYTE *)(Scb + 460) )
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x10u;
      if ( (*(_WORD *)(Scb + 460) & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x40u;
    }
  }
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 48) )
      CcUninitializeCacheMap((PFILE_OBJECT)v10, 0LL, 0LL);
    v20 = *(_QWORD *)(v10 + 24);
    if ( v20 && (*(_DWORD *)(v20 + 200) & 0x4000) == 0 )
    {
      *(_DWORD *)(v10 + 88) = 0;
      *(_QWORD *)(v10 + 96) = 0LL;
    }
    ObfDereferenceObject((PVOID)v10);
  }
  if ( v12 )
    TxfDereferenceTxfVscb((PVOID)v12);
  return v11;
}
