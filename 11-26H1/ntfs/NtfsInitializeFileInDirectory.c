/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x140172DFC
 * Callers:
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsInitializeReparseFile @ 0x140175A34 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140175BDC (NtfsInitializeObjectIdFile.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeUsnJournal @ 0x140264FAC (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeQuotaFile @ 0x1402914C0 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400EA4A8 (NtfsPostAsyncRepairRequest.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1401567D0 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsSystemFileExId @ 0x140174DC0 (NtfsSystemFileExId.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x14018B0B0 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        char a5,
        char a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r14
  __int64 v12; // r13
  __int64 Fcb; // rsi
  __int64 *v14; // rbx
  unsigned int v15; // r12d
  __int64 v16; // r12
  char IndexEntry; // al
  __int64 v18; // rcx
  char v19; // r15
  __int64 v20; // r9
  char v21; // bl
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // r9d
  LARGE_INTEGER *v26; // r9
  volatile signed __int32 *v27; // rax
  LARGE_INTEGER *v28; // rbx
  __int64 v29; // rbx
  char v30; // al
  __int64 v31; // rcx
  __int64 v32; // r8
  int v34; // [rsp+B0h] [rbp-1C0h]
  char v35[2]; // [rsp+DAh] [rbp-196h] BYREF
  char v36[4]; // [rsp+DCh] [rbp-194h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-190h] BYREF
  PVOID v38; // [rsp+E8h] [rbp-188h] BYREF
  int v39[2]; // [rsp+F0h] [rbp-180h] BYREF
  __int64 v40; // [rsp+F8h] [rbp-178h]
  int v41; // [rsp+100h] [rbp-170h] BYREF
  PVOID v42; // [rsp+108h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+110h] [rbp-160h] BYREF
  __int64 v44; // [rsp+118h] [rbp-158h]
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-150h] BYREF
  const void **v46; // [rsp+128h] [rbp-148h]
  __int64 v47; // [rsp+130h] [rbp-140h]
  int v48[2]; // [rsp+138h] [rbp-138h]
  __int64 v49; // [rsp+140h] [rbp-130h]
  _QWORD v50[12]; // [rsp+148h] [rbp-128h] BYREF
  int v51[32]; // [rsp+1A8h] [rbp-C8h] BYREF

  v46 = a4;
  v10 = a3;
  *(_QWORD *)v48 = a2;
  v47 = a1;
  *(_QWORD *)v39 = 0LL;
  FileOffset.QuadPart = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  Bcb = 0LL;
  v42 = 0LL;
  v36[0] = 0;
  v12 = *(_QWORD *)(a2 + 192);
  v49 = v12;
  Fcb = 0LL;
  v40 = 0LL;
  v41 = 1;
  v44 = 0LL;
  v14 = (__int64 *)(a2 + 184);
  if ( !a3 )
    v10 = *v14;
  v15 = *(unsigned __int16 *)a4;
  if ( (unsigned __int16)((unsigned __int16)v15 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x349E0u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 215520LL);
  }
  memset(v51, 0, 0x74uLL);
  *(_QWORD *)v51 = *(_QWORD *)(*v14 + 8);
  LOBYTE(v51[16]) = (unsigned __int16)v15 >> 1;
  memmove((char *)&v51[16] + 2, v46[1], v15);
  memset(v50, 0, 0x58uLL);
  v16 = *(_QWORD *)v48;
  IndexEntry = NtfsFindIndexEntry(a1, *(__int64 *)v48, (__int64)v51, 0, 0LL, &Bcb, &v37, 0LL);
  v19 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt(a1, 0xC0000032, 0LL, 0LL, 0x100034A08LL);
    if ( !*(_QWORD *)(v10 + 208) )
      NtfsLoadSecurityDescriptor(a1, v10);
    if ( v19 )
    {
      v20 = *(_QWORD *)v37;
      *(_QWORD *)v39 = *(_QWORD *)v37;
      v21 = a5;
    }
    else
    {
      *(_QWORD *)v39 = NtfsAllocateMftRecord(a1, v12, 0);
      LOBYTE(v26) = 1;
      NtfsPinMftRecord(a1, v12, (__int64 *)v39, v26, &v38, &v42, (LARGE_INTEGER)&FileOffset);
      if ( (*((_BYTE *)v42 + 22) & 1) != 0 && *(_DWORD *)v42 == FileSignature )
      {
        v37 = *(_QWORD *)v39;
        HIWORD(v37) = *((_WORD *)v42 + 8);
        if ( *(int *)(a1 + 24) < 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509192, (_DWORD)v42, &v37, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170748LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170748u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, &v37, 0LL, 1509192LL);
        }
        if ( *((_QWORD *)v42 + 4) )
        {
          v29 = 0x21D00170764LL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509220, (_DWORD)v42, &v37, 0LL, 1);
        }
        else
        {
          v29 = 0x1690017075ALL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509210, (_DWORD)v42, &v37, 0LL, 0);
        }
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v29);
        NtfsPostAsyncRepairRequest(a1);
        *(_QWORD *)(a1 + 16) |= 0x10000000uLL;
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1509232LL);
      }
      v21 = a5;
      NtfsInitializeMftRecord(a1, v12, (__int64)v39, (__int64)v42, v38, a5);
      LODWORD(v20) = v39[0];
    }
    if ( a6 || (v22 = 32, v21) )
      v22 = 34;
    v23 = *(_QWORD *)(v16 + 184);
    v24 = *(_QWORD *)(v23 + 320);
    if ( !v24 )
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 96) + 6248LL);
    Fcb = NtfsCreateFcb(a1, v12, v24, v20, (a7 != 0 ? 8 : 0) | v22 | (unsigned int)(v19 == 0 ? 4 : 0), (__int64)&v41);
    v40 = Fcb;
    if ( !v19 )
    {
      if ( (v41 & 2) != 0 )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 215658LL);
      if ( (v41 & 1) != 0 )
      {
        *(_QWORD *)v48 = 0xCC00034A79LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 215673, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034A79LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x34A79u);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 215673LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, v16, 0);
    }
    if ( *(_QWORD *)(Fcb + 112) )
    {
      v30 = NtfsAcquirePagingResourceExclusive(a1, Fcb, 0LL);
      v31 = 0LL;
      if ( v30 )
        v31 = Fcb;
      v44 = v31;
      if ( !v31 )
      {
        NtfsReleaseFcbEx(a1, Fcb, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
        LOBYTE(v32) = 1;
        NtfsAcquirePagingResourceExclusive(a1, Fcb, v32);
        v44 = Fcb;
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, v16, 0);
      }
    }
    ExAcquirePushLockSharedEx(v12 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(v12 + 656, 0LL);
    if ( v19 )
    {
      if ( !NtfsLookupInFileRecord(a1, Fcb, (_DWORD *)(Fcb + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v50) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215890, v25, (_DWORD *)(Fcb + 8), 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034B52LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34B52u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(Fcb + 8), 0LL, 215890LL);
      }
    }
    else
    {
      v35[0] = 0;
      *((_WORD *)v42 + 11) |= 1u;
      *(_DWORD *)(Fcb + 280) = *(_DWORD *)(v10 + 280);
      v27 = *(volatile signed __int32 **)(v10 + 208);
      *(_QWORD *)(Fcb + 208) = v27;
      if ( _InterlockedIncrement(v27) <= 1 )
        __fastfail(0xEu);
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 120) && (*(_DWORD *)(v12 + 4504) & 0x10) != 0 )
      {
        *(_DWORD *)(Fcb + 264) = *(_DWORD *)(v10 + 264);
        NtfsFixupQuota(a1, (_QWORD *)Fcb);
      }
      NtfsInitializeFcbAndStdInfo(a1, Fcb, 0, 0, 6, 0LL, 0, v34, 0LL, 0LL);
      NtfsAddLink(a1, 0, 0, v16, Fcb, (__int64)v51, v35, v36, 0LL, 0LL, 0LL, 0LL);
      if ( *(_QWORD *)(Fcb + 320) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Fcb + 320) + 16LL) + 6248LL) )
        TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v42 + 11) |= 4u;
      v28 = (LARGE_INTEGER *)v42;
      v28[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v12 + 48),
                 v38,
                 2,
                 (__int64 *)v42,
                 *((_DWORD *)v42 + 6),
                 0,
                 0LL,
                 0,
                 FileOffset.QuadPart,
                 0,
                 0,
                 *(_DWORD *)(v12 + 360));
    }
    *(_WORD *)(Fcb + 34) = NtfsSystemFileExId(v46);
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v18, v50);
  if ( v38 )
  {
    CcUnpinData(v38);
    v38 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return Fcb;
}
