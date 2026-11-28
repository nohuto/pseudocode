/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1401550F0
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x140041288 (NtfsRepairDeleteChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1400EED4C (NtfsRepairClearInUse.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, ULONG a3)
{
  int v6; // r9d
  LARGE_INTEGER *v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // r8d
  int v10; // eax
  int v11; // r9d
  unsigned int v12; // esi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  void *v17; // rcx
  __int64 v18; // rcx
  PVOID v19; // [rsp+78h] [rbp-A0h] BYREF
  int v20; // [rsp+80h] [rbp-98h] BYREF
  int v21; // [rsp+84h] [rbp-94h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-90h] BYREF
  PVOID v23[17]; // [rsp+90h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  v19 = 0LL;
  FileOffset.QuadPart = 0LL;
  Bcb = 0LL;
  v21 = 0;
  v20 = a3;
  memset(v23, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (int)&v20, v6, &Bcb, &v19, (LARGE_INTEGER)&FileOffset);
  v7 = (LARGE_INTEGER *)v19;
  if ( (*((_BYTE *)v19 + 22) & 1) != 0 )
  {
    v7[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(a2 + 48),
              Bcb,
              3,
              0LL,
              0,
              2,
              (__int64 *)v19,
              24,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(a2 + 360));
    *((_WORD *)v19 + 11) &= ~1u;
    HIWORD(v21) = (*((_WORD *)v19 + 8))++;
    v8 = *((unsigned int *)v19 + 6);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 360);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *((_DWORD *)v19 + 7);
        if ( v10 == v9 )
          memset((char *)v19 + v8, 0, (unsigned int)(v10 - v8));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v23) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508771,
      v11,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE0001705A3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1705A3u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      1508771LL);
  }
  v12 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 592LL, a3, (unsigned int)v23);
  if ( v12 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags
      && (((v12 - 294) & 0xFFFFFFFA) != 0 || v12 == 295)
      && v12 < 0xFFFFFFED
      && v12 != -1073741608
      && v12 != -1073741802
      && v12 != -1073741807
      && v12 + 2147483643 > 1
      && v12 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1705ACu);
    }
    NtfsRaiseStatusInternal(a1, v12, 0LL, 0LL, 1508780LL);
  }
  v13 = *(_DWORD *)(a1 + 296);
  if ( v13 == 2 )
    goto LABEL_17;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
      goto LABEL_18;
    v15 = v14 - 2;
    if ( !v15 )
      goto LABEL_16;
    if ( v15 == 1 )
    {
      v16 = a1 + 352;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 352) + 44LL) == a3 )
        goto LABEL_19;
LABEL_16:
      v16 = a1 + 336;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 336) + 44LL) == a3 )
        goto LABEL_19;
LABEL_17:
      v16 = a1 + 320;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 320) + 44LL) == a3 )
        goto LABEL_19;
LABEL_18:
      v16 = a1 + 304;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 304) + 44LL) == a3 )
        goto LABEL_19;
    }
  }
  v16 = 0LL;
LABEL_19:
  if ( v16 )
  {
    v17 = *(void **)(v16 + 8);
    if ( v17 )
    {
      CcUnpinData(v17);
      *(_QWORD *)(v16 + 8) = 0LL;
    }
    v18 = (unsigned int)--*(_DWORD *)(a1 + 296);
    if ( a1 + 16 * (v18 + 19) != v16 )
      *(_OWORD *)v16 = *(_OWORD *)(a1 + 16 * (v18 + 19));
  }
  if ( (*(_DWORD *)(a2 + 1396) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 1396) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v23[2] )
  {
    CcUnpinData(v23[2]);
    v23[2] = 0LL;
  }
  if ( v23[5] )
  {
    CcUnpinData(v23[5]);
    v23[5] = 0LL;
  }
  if ( v23[9] )
    CcUnpinData(v23[9]);
}
