/*
 * XREFs of NtfsInitializeFileInDirectory
 * Callers:
 *     NtfsCreateCorruptLog
 *     NtfsDeleteUsnSpecial
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeUsnJournal
 *     TxfCreateBackupFileInternal
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfResetRm
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddLink
 *     NtfsAllocateMftRecord
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsFindIndexEntry
 *     NtfsFixupQuota
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeMftRecord
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsPostAsyncRepairRequest
 *     NtfsPostVcbIsCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSystemFileExId
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsWriteLog
 *     TxfAddTxfDataAttribute
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r14
  __int64 v12; // r13
  __int64 Fcb; // rsi
  __int64 *v14; // rbx
  unsigned int Length; // r12d
  __int64 v16; // r12
  char IndexEntry; // al
  __int64 v18; // rcx
  char v19; // r15
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r9
  volatile signed __int32 *v24; // rax
  __int64 v25; // rdx
  LARGE_INTEGER *v26; // rbx
  __int64 v27; // rbx
  BOOLEAN v28; // al
  __int64 v29; // rcx
  int v31; // [rsp+B0h] [rbp-1C0h]
  char v32[2]; // [rsp+DAh] [rbp-196h] BYREF
  _BYTE v33[4]; // [rsp+DCh] [rbp-194h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-190h] BYREF
  PVOID v35; // [rsp+E8h] [rbp-188h] BYREF
  int v36[2]; // [rsp+F0h] [rbp-180h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-178h]
  int v38; // [rsp+100h] [rbp-170h]
  PVOID v39; // [rsp+108h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+110h] [rbp-160h] BYREF
  __int64 v41; // [rsp+118h] [rbp-158h]
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-150h] BYREF
  const UNICODE_STRING *v43; // [rsp+128h] [rbp-148h]
  __int64 v44; // [rsp+130h] [rbp-140h]
  int v45[2]; // [rsp+138h] [rbp-138h]
  __int64 v46; // [rsp+140h] [rbp-130h]
  _QWORD v47[12]; // [rsp+148h] [rbp-128h] BYREF
  int v48[32]; // [rsp+1A8h] [rbp-C8h] BYREF

  v43 = a4;
  v10 = a3;
  *(_QWORD *)v45 = a2;
  v44 = a1;
  *(_QWORD *)v36 = 0LL;
  FileOffset.QuadPart = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  Bcb = 0LL;
  v39 = 0LL;
  v33[0] = 0;
  v12 = *(_QWORD *)(a2 + 192);
  v46 = v12;
  Fcb = 0LL;
  v37 = 0LL;
  v38 = 1;
  v41 = 0LL;
  v14 = (__int64 *)(a2 + 184);
  if ( !a3 )
  {
    v10 = *v14;
  }
  Length = a4->Length;
  if ( (unsigned __int16)((unsigned __int16)Length >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x349E0u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 215520LL);
  }
  memset(v48, 0, 0x74uLL);
  *(_QWORD *)v48 = *(_QWORD *)(*v14 + 8);
  LOBYTE(v48[16]) = (unsigned __int16)Length >> 1;
  memmove((char *)&v48[16] + 2, v43->Buffer, Length);
  memset(v47, 0, 0x58uLL);
  v16 = *(_QWORD *)v45;
  IndexEntry = NtfsFindIndexEntry((_QWORD *)a1, *(__int64 *)v45, (__int64)v48, 0, 0LL, &Bcb, &v34, 0LL);
  v19 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
    {
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x100034A08LL);
    }
    if ( !*(_QWORD *)(v10 + 208) )
    {
      NtfsLoadSecurityDescriptor((_QWORD *)a1, v10);
    }
    if ( v19 )
    {
      *(_QWORD *)v36 = *(_QWORD *)v34;
    }
    else
    {
      *(_QWORD *)v36 = NtfsAllocateMftRecord((_QWORD *)a1, v12, 0);
      LOBYTE(v23) = 1;
      NtfsPinMftRecord(a1, v12, (unsigned int *)v36, v23, &v35, &v39, (LARGE_INTEGER)&FileOffset);
      if ( (*((_BYTE *)v39 + 22) & 1) != 0 && *(_DWORD *)v39 == FileSignature )
      {
        v34 = *(_QWORD *)v36;
        HIWORD(v34) = *((_WORD *)v39 + 8);
        if ( *(int *)(a1 + 24) < 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1A600170748LL, (__int64)v39, &v34, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1A600170748LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170748u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&v34, 0, 1509192LL);
        }
        if ( *((_QWORD *)v39 + 4) )
        {
          v27 = 0x21D00170764LL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x21D00170764LL, (__int64)v39, &v34, 0LL, 1);
        }
        else
        {
          v27 = 0x1690017075ALL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1690017075ALL, (__int64)v39, &v34, 0LL, 0);
        }
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, v27);
        NtfsPostAsyncRepairRequest(a1);
        *(_QWORD *)(a1 + 16) |= 0x10000000uLL;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509232LL);
      }
      NtfsInitializeMftRecord(a1, v12, (__int64)v36, (__int64)v39, (__int64)v35, a5);
    }
    v20 = *(_QWORD *)(v16 + 184);
    v21 = *(_QWORD *)(v20 + 320);
    if ( !v21 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(v20 + 96) + 6248LL);
    }
    Fcb = NtfsCreateFcb(a1, v12, v21);
    v37 = Fcb;
    if ( !v19 )
    {
      if ( (v38 & 2) != 0 )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 215658LL);
      }
      if ( (v38 & 1) != 0 )
      {
        *(_QWORD *)v45 = 0xCC00034A79LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 0xCC00034A79LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xCC00034A79LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x34A79u);
        }
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 215673LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v16, 0);
    }
    if ( *(_QWORD *)(Fcb + 112) )
    {
      v28 = NtfsAcquirePagingResourceExclusive(a1, Fcb, 0);
      v29 = 0LL;
      if ( v28 )
      {
        v29 = Fcb;
      }
      v41 = v29;
      if ( !v29 )
      {
        NtfsReleaseFcbEx(a1, Fcb, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
        NtfsAcquirePagingResourceExclusive(a1, Fcb, 1u);
        v41 = Fcb;
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 0);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v16, 0);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(v12 + 656, 0LL);
    if ( v19 )
    {
      if ( !NtfsLookupInFileRecord(a1, Fcb, (_DWORD *)(Fcb + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v47) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4E00034B52LL, v22, (_DWORD *)(Fcb + 8), 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x4E00034B52LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34B52u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, Fcb + 8, 0, 215890LL);
      }
    }
    else
    {
      v32[0] = 0;
      *((_WORD *)v39 + 11) |= 1u;
      *(_DWORD *)(Fcb + 280) = *(_DWORD *)(v10 + 280);
      v24 = *(volatile signed __int32 **)(v10 + 208);
      *(_QWORD *)(Fcb + 208) = v24;
      if ( _InterlockedIncrement(v24) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 120) && (*(_DWORD *)(v12 + 4504) & 0x10) != 0 )
      {
        *(_DWORD *)(Fcb + 264) = *(_DWORD *)(v10 + 264);
        NtfsFixupQuota(a1, (__int64 *)Fcb);
      }
      NtfsInitializeFcbAndStdInfo(a1, Fcb, a5, a6, 0, 0, 6, 0LL, 0, v31, 0LL, 0LL);
      NtfsAddLink(a1, 0, 0, v16, Fcb, (__int64)v48, v32, v33, 0LL, 0LL, 0LL, 0LL);
      v25 = *(_QWORD *)(Fcb + 320);
      if ( v25 != *(_QWORD *)(*(_QWORD *)(v25 + 16) + 6248LL) )
      {
        TxfAddTxfDataAttribute((_DWORD *)a1, v25, (LARGE_INTEGER *)Fcb, v32, 0, 0, 0LL);
      }
      if ( a7 )
      {
        *((_WORD *)v39 + 11) |= 4u;
      }
      v26 = (LARGE_INTEGER *)v39;
      v26[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v12 + 48),
                 v35,
                 2,
                 (unsigned __int64 *)v39,
                 *((_DWORD *)v39 + 6),
                 0,
                 0LL,
                 0,
                 FileOffset.QuadPart,
                 0,
                 0,
                 *(_DWORD *)(v12 + 360));
    }
    *(_WORD *)(Fcb + 34) = NtfsSystemFileExId(v43);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, Fcb, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v18, v47);
  if ( v35 )
  {
    CcUnpinData(v35);
    v35 = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return Fcb;
}
