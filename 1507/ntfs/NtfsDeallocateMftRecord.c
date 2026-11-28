/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C0096878
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C003D87C (NtfsRepairDeleteChildFRS.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsRepairClearInUse @ 0x1C019F73C (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsRemoveFromFileRecordCache @ 0x1C00037C8 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r9d
  PVOID v12; // rcx
  size_t v14; // [rsp+40h] [rbp-D8h]
  __int64 v15; // [rsp+78h] [rbp-A0h] BYREF
  unsigned int v16; // [rsp+80h] [rbp-98h] BYREF
  int v17; // [rsp+84h] [rbp-94h]
  __int64 v18; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v19[136]; // [rsp+90h] [rbp-88h] BYREF
  NTSTATUS v20; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  v17 = 0;
  v16 = a3;
  memset(v19, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (unsigned int)&v16, v6, (__int64)&Bcb, (__int64)&v15, (__int64)&v18);
  if ( (*(_BYTE *)(v15 + 22) & 1) != 0 )
  {
    v7 = NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), (_DWORD)Bcb, 3, 0LL, 0, 2, v15, 24, v18, 0, 0, *(_DWORD *)(a2 + 344));
    *(_QWORD *)(v15 + 8) = v7;
    *(_WORD *)(v15 + 22) &= ~1u;
    HIWORD(v17) = (*(_WORD *)(v15 + 16))++;
    v8 = *(unsigned int *)(v15 + 24);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 344);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *(_DWORD *)(v15 + 28);
        if ( v10 == v9 )
          memset((void *)(v15 + v8), 0, (unsigned int)(v10 - v8));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48));
  LODWORD(v14) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
                           0LL,
                           0LL,
                           0,
                           0LL,
                           v14,
                           (__int64)v19) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadFRS(
      a1,
      2,
      1508481,
      v11,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE000170481LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1508481);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508481LL);
  }
  v20 = NtfsDeallocateRecord(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL));
  if ( v20 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 1508490);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 1508490LL);
  }
  NtfsRemoveFromFileRecordCache(a1);
  if ( (*(_DWORD *)(a2 + 5256) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 5256) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  v12 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  return NtfsCleanupAttributeContext(v12, v19);
}
