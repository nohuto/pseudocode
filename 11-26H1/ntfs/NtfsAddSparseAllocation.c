/*
 * XREFs of NtfsAddSparseAllocation @ 0x140163FAC
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x140025860 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 */

void __fastcall NtfsAddSparseAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h] BYREF
  PVOID v18[12]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+18h]

  v19 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
  NtfsSnapshotScb(a1, a3);
  v9 = *(_QWORD *)(a3 + 496);
  if ( v9 )
  {
    if ( v19 < *(_QWORD *)(v9 + 64) )
      *(_QWORD *)(v9 + 64) = v19;
    *(_QWORD *)(*(_QWORD *)(a3 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
  }
  v10 = *(_QWORD *)(a3 + 192);
  if ( a3 == *(_QWORD *)(v10 + 88) )
  {
    v12 = *(unsigned int *)(v10 + 480);
    v13 = *(int *)(v10 + 484);
  }
  else
  {
    v11 = *(_DWORD *)(a3 + 452);
    v12 = v11 - 1;
    v13 = -v11;
  }
  v17 = (v13 & (a5 + a4 + v12)) - *(_QWORD *)(a3 + 24);
  v16 = v17 >> *(_BYTE *)(v10 + 488);
  memset(v18, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocationInternal(a1, a3, 0, v19 - 1, v19 - 1, 0LL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 184),
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_DWORD *)(a3 + 256),
          (PCUNICODE_STRING)(a3 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v18)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      68138,
      v14,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A2ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10A2Au);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL), *(_QWORD *)(a3 + 184), 68138LL);
  }
  if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  NtfsAddAttributeAllocation(a1, (__int64)&v16, 0);
  if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
  {
    v15 = *(_QWORD *)(a3 + 184);
    if ( *(_QWORD *)(v15 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, v15, &v17, 1);
    }
  }
  if ( a2 )
    NtfsSetBothCacheSizes(a1, a2, a3 + 24, a3);
  if ( (*(_DWORD *)(a3 + 200) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 200), 1u);
  if ( v18[2] )
  {
    CcUnpinData(v18[2]);
    v18[2] = 0LL;
  }
  if ( v18[5] )
  {
    CcUnpinData(v18[5]);
    v18[5] = 0LL;
  }
  if ( v18[9] )
    CcUnpinData(v18[9]);
}
