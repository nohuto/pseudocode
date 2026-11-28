/*
 * XREFs of TxfRedoRenameStream @ 0x14010EFEC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1400C1C28 (NtfsUpdateDefaultDataScb.c)
 *     NtfsGrowNameBuffer @ 0x1400E013C (NtfsGrowNameBuffer.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfCloseHandlesForTransaction @ 0x1401EA678 (TxfCloseHandlesForTransaction.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall TxfRedoRenameStream(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v6; // edi
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  const CLFS_LSN *v12; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v14; // rcx
  __int64 v15; // r14
  char v16; // r12
  signed int Attribute; // eax
  unsigned int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // ecx
  __int64 v28; // rdx
  int v30; // [rsp+60h] [rbp-138h]
  char v31; // [rsp+B1h] [rbp-E7h] BYREF
  char v32; // [rsp+B2h] [rbp-E6h]
  unsigned int v33; // [rsp+B4h] [rbp-E4h]
  __int64 v34; // [rsp+B8h] [rbp-E0h] BYREF
  CLFS_LSN plsn1; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-D0h] BYREF
  int v37[2]; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-B0h] BYREF
  UNICODE_STRING v41; // [rsp+F0h] [rbp-A8h] BYREF
  __int16 v42; // [rsp+100h] [rbp-98h]
  __int16 v43; // [rsp+102h] [rbp-96h]
  __int64 v44; // [rsp+108h] [rbp-90h]
  _QWORD v45[12]; // [rsp+110h] [rbp-88h] BYREF

  v6 = a2;
  plsn1.ullOffset = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v41 = 0LL;
  *(_QWORD *)v37 = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  v39 = 0LL;
  v31 = 0;
  v32 = 0;
  memset(v45, 0, 0x58uLL);
  v43 = 2 * *(_WORD *)(a3 + 96);
  v42 = v43;
  if ( v43 )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  v44 = v8;
  v41.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v41.Length = v41.MaximumLength;
  if ( v41.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  v41.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              a1,
              v6,
              a3,
              (int)a3 + 80,
              a3 + 96,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              (__int64)&v31,
              (__int64)&v40,
              (__int64)&v36) >= 0 )
  {
    NtfsDecodeFileObject(a1, v36, &v40, v37, &v38, &v39, 1);
    v12 = *(const CLFS_LSN **)v37;
    if ( !*(_QWORD *)(*(_QWORD *)v37 + 112LL) )
    {
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v37, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v12, 0LL);
      NtfsReleaseFcbEx(a1, (__int64)v12, 0);
    }
    LOBYTE(v11) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v12, v11) )
    {
      v33 = 0;
      for ( i = 0; ; ++i )
      {
        v33 = i;
        if ( i >= 2 )
          break;
        v14 = *(const CLFS_LSN **)(a1 + 8LL * i + 48);
        if ( !v14 || v14 == v12 )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = v12;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v12, 0LL, 0);
    v15 = v38;
    if ( (*(_DWORD *)(v38 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x315566u);
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, (__int64)v12, 3233126LL);
    }
    plsn1 = v12[30];
    if ( ClfsLsnLess(v12 + 30, v12 + 32) )
      plsn1 = v12[32];
    if ( ClfsLsnLess(&plsn1, a4) && !v31 )
    {
      NtfsFlushFcb(a1, v12, 0LL);
      v16 = NtfsLookupInFileRecord(a1, (_DWORD)v12, &v41, 0LL, 1, 0LL, 0, (__int64)v45);
      Attribute = NtOfsCreateAttributeEx(a1, (int)v12, (int)&v41, 128, 1, 0, (__int64)&v34);
      v18 = Attribute;
      if ( Attribute < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)Attribute < 0xFFFFFFED
          && Attribute != -1073741802
          && Attribute != -1073741807
          && (unsigned int)(Attribute + 2147483643) > 1
          && Attribute != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Attribute, 0x3155AAu);
        }
        NtfsRaiseStatusInternal(a1, v18, 0LL, (__int64)v12, 3233194LL);
      }
      v19 = v34;
      if ( *(_QWORD *)(v34 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3155BAu);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, (__int64)v12, 3233210LL);
      }
      if ( v12[15].ullOffset )
        NtfsAcquireQuotaControl(a1);
      NtfsSnapshotScb(a1, v15);
      NtfsSnapshotScb(a1, v19);
      if ( !*(_WORD *)(v15 + 264) || !*(_WORD *)(v19 + 264) )
        v32 = 1;
      if ( *(_QWORD *)(v19 + 24) )
      {
        if ( (*(_DWORD *)(v19 + 200) & 8) != 0 )
        {
          if ( !v16 )
          {
            NtfsCleanupAttributeContext(v20, v45);
            memset(v45, 0, 0x58uLL);
          }
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v19 + 184),
                                   (PCUNICODE_STRING)(v19 + 264),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v45)
            && (*(_DWORD *)(v19 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              3233258,
              0,
              *(_QWORD *)(v19 + 184) + 8LL,
              *(_QWORD *)(v19 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155EALL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3155EAu);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(v19 + 184) + 8LL),
              *(_QWORD *)(v19 + 184),
              3233258LL);
          }
          if ( !*(_BYTE *)(v45[0] + 8LL) )
            NtfsConvertToNonresident(a1, (int)v12, v45);
        }
        if ( !*(_QWORD *)(v19 + 280) )
          NtfsCreateInternalAttributeStream(a1, (__int64)&unk_140064270, 0LL);
        NtfsDeleteAllocation(a1, -1, 1, 1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsCleanupAttributeContext(v20, v45);
      v21 = *(_QWORD *)(v15 + 528);
      if ( v21 )
        NtfsGrowNameBuffer((unsigned __int16 *)(v21 + 8), *(_WORD *)(v19 + 264));
      v22 = *(_QWORD *)(v19 + 528);
      if ( v22 )
        NtfsGrowNameBuffer((unsigned __int16 *)(v22 + 8), *(_WORD *)(v15 + 264));
      NtfsRenameAttributePriv(a1, v15, v19, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 460));
      if ( !a4 || (v23 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
        v23 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, (int)v12, v30, 0, v23, (__int64)a4, (__int64)a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction(a1);
      NtfsUpdateFileTimestampsForModification(v36, v12, v39);
      if ( v32 )
        NtfsUpdateDefaultDataScb(v15, v19);
      v24 = *(_QWORD *)(v15 + 528);
      if ( v24 )
      {
        if ( *(_WORD *)(v15 + 264) )
          memmove(*(void **)(v24 + 16), *(const void **)(v15 + 272), *(unsigned __int16 *)(v15 + 264));
        *(_WORD *)(*(_QWORD *)(v15 + 528) + 8LL) = *(_WORD *)(v15 + 264);
      }
      v25 = *(_QWORD *)(v19 + 528);
      if ( v25 )
      {
        if ( *(_WORD *)(v19 + 264) )
          memmove(*(void **)(v25 + 16), *(const void **)(v19 + 272), *(unsigned __int16 *)(v19 + 264));
        *(_WORD *)(*(_QWORD *)(v19 + 528) + 8LL) = *(_WORD *)(v19 + 264);
      }
      NtfsDecrementCloseCounts(a1, v19, 0LL, 1, 0, 1, 0LL);
      *(_QWORD *)(v19 + 464) = 0LL;
      *(_QWORD *)(v19 + 24) = 0LL;
      if ( (*(_DWORD *)(v19 + 200) & 0x20000) == 0 || *(__int64 *)(v19 + 32) >= 0 || *(__int64 *)(v19 + 40) >= 0 )
        goto LABEL_84;
      v26 = *(_QWORD *)(v19 + 464);
      if ( v26 >= 0 )
      {
        if ( *(__int64 *)(v19 + 40) <= 0 )
        {
LABEL_83:
          *(_QWORD *)(v19 + 40) = 0LL;
LABEL_84:
          *(_QWORD *)(v19 + 32) = 0LL;
          v27 = *(_DWORD *)(v19 + 200);
          if ( (v27 & 0x20000) != 0 )
          {
            v28 = *(_QWORD *)(v19 + 464);
            if ( v28 < 0 || *(__int64 *)(v19 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) || v28 > 0) )
              *(_QWORD *)(v19 + 464) = 0LL;
          }
          *(_QWORD *)(v19 + 40) = 0LL;
          *(_DWORD *)(v19 + 256) = 0;
          *(_DWORD *)(v19 + 512) |= 0x40u;
          NtfsTeardownStructures(a1, v19, 0LL);
          NtfsReleaseAllResources(a1);
          TxfCloseHandlesForTransaction(a1, a2, 0LL);
          v34 = 0LL;
          return NtfsCleanupAttributeContext(v10, v45);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) )
        {
          if ( v26 > 0 )
            *(_QWORD *)(v19 + 464) = 0LL;
          goto LABEL_83;
        }
      }
      *(_QWORD *)(v19 + 464) = 0LL;
      goto LABEL_83;
    }
  }
  return NtfsCleanupAttributeContext(v10, v45);
}
