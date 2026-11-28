/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C010FA64
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsInitializeQuotaFile @ 0x1C0106D3C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0106DC8 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0106E5C (NtfsInitializeReparseFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C0108054 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C010F6D0 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C001E824 (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004A34C (NtfsPostVcbIsCorrupt.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00AFA6C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsFindIndexEntry @ 0x1C00C5E80 (NtfsFindIndexEntry.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeMftRecord @ 0x1C00FD354 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00FD4B8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsSystemFileExId @ 0x1C0110304 (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFixupQuota @ 0x1C019255C (NtfsFixupQuota.c)
 *     TxfAddTxfDataAttribute @ 0x1C01BDE14 (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r15
  struct _FAST_MUTEX *v13; // r14
  __int64 v14; // rsi
  unsigned __int16 v15; // r12
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  unsigned __int8 v19; // si
  char v20; // bl
  char v21; // r9
  __int64 v22; // rax
  volatile signed __int32 *v23; // r8
  _DWORD *Fcb; // rax
  __int64 v25; // rcx
  int v26; // r9d
  BOOLEAN v27; // al
  __int64 v28; // rcx
  __int64 v29; // rcx
  struct _FAST_MUTEX *v30; // r12
  struct _FAST_MUTEX *v31; // rbx
  _DWORD *v32; // rax
  LARGE_INTEGER v33; // rax
  int v35; // [rsp+28h] [rbp-1E0h]
  int v36; // [rsp+38h] [rbp-1D0h]
  _BYTE v37[2]; // [rsp+73h] [rbp-195h] BYREF
  _BYTE v38[3]; // [rsp+75h] [rbp-193h] BYREF
  PVOID v39; // [rsp+78h] [rbp-190h] BYREF
  int v40; // [rsp+80h] [rbp-188h] BYREF
  _DWORD *v41; // [rsp+88h] [rbp-180h]
  __int64 *v42; // [rsp+90h] [rbp-178h] BYREF
  PKGUARDED_MUTEX Mutex; // [rsp+98h] [rbp-170h] BYREF
  __int64 MftRecord; // [rsp+A0h] [rbp-168h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-160h]
  PVOID Bcb[2]; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-148h]
  _DWORD *v48; // [rsp+C8h] [rbp-140h]
  struct _FAST_MUTEX *v49; // [rsp+D0h] [rbp-138h]
  __int64 v50; // [rsp+D8h] [rbp-130h] BYREF
  _QWORD v51[12]; // [rsp+E0h] [rbp-128h] BYREF
  int v52[32]; // [rsp+140h] [rbp-C8h] BYREF

  v45 = (__int64)a4;
  v10 = a3;
  v48 = a1;
  v39 = 0LL;
  Bcb[0] = 0LL;
  v42 = 0LL;
  v13 = *(struct _FAST_MUTEX **)(a2 + 176);
  v49 = v13;
  Bcb[1] = v13;
  v14 = 0LL;
  v41 = 0LL;
  v40 = 1;
  v47 = 0LL;
  if ( !a3 )
    v10 = *(_QWORD *)(a2 + 168);
  v15 = *a4;
  if ( (unsigned __int16)(*a4 >> 1) > 0x18u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 213778);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 213778LL);
  }
  memset(v52, 0, 0x74uLL);
  *(_QWORD *)v52 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v52[16]) = v15 >> 1;
  memmove((char *)&v52[16] + 2, *(const void **)(v45 + 8), v15);
  memset(v51, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (__int64)v52, 0, 0LL, Bcb, &Mutex, 0LL);
  v18 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
    {
      NtfsCorruptionBreakPointTest((__int64)a1, -1073741774);
      NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x10003433CLL);
    }
    if ( !*(_QWORD *)(v10 + 192) )
      NtfsLoadSecurityDescriptor((__int64)a1, v10);
    if ( v18 )
    {
      MftRecord = *(_QWORD *)&Mutex->Count;
      v19 = a5;
    }
    else
    {
      MftRecord = NtfsAllocateMftRecord((__int64)a1, (__int64)v13, 0);
      NtfsPinMftRecord((__int64)a1, (__int64)v13, (int *)&MftRecord, 1, &v39, (__int64 *)&v42, &v50);
      NtfsVerifyFileRecordIsNotInUse((__int64)a1, 0LL, (__int64)v42, &MftRecord, 0);
      v19 = a5;
      NtfsInitializeMftRecord((__int64)a1, (__int64)v13, (__int64)&MftRecord, (__int64)v42, v39, a5);
    }
    Mutex = v13 + 11;
    KeAcquireGuardedMutex(v13 + 11);
    v20 = 1;
    if ( a6 || v19 )
      v21 = 2;
    else
      v21 = 0;
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(volatile signed __int32 **)(v22 + 280);
    if ( !v23 )
      v23 = *(volatile signed __int32 **)(*(_QWORD *)(v22 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(
            (__int64)a1,
            (__int64)v49,
            v23,
            MftRecord,
            v21 | (unsigned __int8)((a7 != 0 ? 8 : 0) | (v18 == 0 ? 4 : 0)),
            (char *)&v40);
    v14 = (__int64)Fcb;
    v41 = Fcb;
    if ( !v18 )
    {
      if ( (v40 & 2) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 213913);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 213913LL);
      }
      if ( (v40 & 1) != 0 )
      {
        v45 = 0xCC000343A8LL;
        NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 213928, 0, v35);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCC000343A8LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741774, 213928);
        NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 213928LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb((__int64)a1, (__int64)Fcb, 0LL, 2) )
    {
      ++*(_DWORD *)(v14 + 28);
      KeReleaseGuardedMutex(Mutex);
      v20 = 0;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
      NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, a2);
    }
    if ( *(_QWORD *)(v14 + 104) )
    {
      v27 = NtfsAcquirePagingResourceExclusive(v25, v14, 0);
      v28 = 0LL;
      if ( v27 )
        v28 = v14;
      v47 = v28;
      if ( !v28 )
      {
        if ( v20 )
        {
          ++*(_DWORD *)(v14 + 28);
          KeReleaseGuardedMutex(Mutex);
          v20 = 0;
        }
        NtfsReleaseFcb((__int64)a1, v14);
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
        NtfsAcquirePagingResourceExclusive(v29, v14, 1u);
        v47 = v14;
        NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
        NtfsAcquireExclusiveScbEx((__int64)a1, a2);
      }
    }
    if ( !v20 )
    {
      KeAcquireGuardedMutex(Mutex);
      --*(_DWORD *)(v14 + 28);
    }
    KeReleaseGuardedMutex(Mutex);
    if ( v18 )
    {
      if ( !NtfsLookupInFileRecord((__int64)a1, v14, (_DWORD *)(v14 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v51) )
      {
        NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 214177, v26, v14 + 8, 0LL);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4E000344A1LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 214177);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v14 + 8, 0, 214177LL);
      }
    }
    else
    {
      v37[0] = 0;
      *((_WORD *)v42 + 11) |= 1u;
      v30 = v49;
      v31 = v49 + 12;
      KeAcquireGuardedMutex(v49 + 12);
      *(_DWORD *)(v14 + 248) = *(_DWORD *)(v10 + 248);
      v32 = *(_DWORD **)(v10 + 192);
      *(_QWORD *)(v14 + 192) = v32;
      ++*v32;
      KeReleaseGuardedMutex(v31);
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 200) && ((__int64)v30[79].Event.Header.WaitListHead.Flink & 0x10) != 0 )
      {
        *(_DWORD *)(v14 + 240) = *(_DWORD *)(v10 + 240);
        NtfsFixupQuota((int)a1, v14);
      }
      NtfsInitializeFcbAndStdInfo((__int64)a1, v14, a5, a6, 0, 6, 0LL, v36, 0LL);
      NtfsAddLink((__int64)a1, 0, 0, a2, v14, (__int64)v52, (__int64)v37, v38, 0LL, 0LL, 0LL, 0LL);
      if ( *(_QWORD *)(v14 + 280) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) + 6312LL) )
        TxfAddTxfDataAttribute((_DWORD)a1, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v42 + 11) |= 4u;
      v33 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)&v30->OldIrql,
              v39,
              2,
              v42,
              *((_DWORD *)v42 + 6),
              0,
              0LL,
              0,
              v50,
              0,
              0,
              (int)v30[6].Owner);
      v42[1] = v33.QuadPart;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v45);
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v51);
  if ( v39 )
  {
    CcUnpinData(v39);
    v39 = 0LL;
  }
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v14;
}
