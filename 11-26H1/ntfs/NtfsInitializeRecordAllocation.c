/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x14015834C
 * Callers:
 *     NtfsAllocateMftReservedRecord @ 0x1400C2354 (NtfsAllocateMftReservedRecord.c)
 *     DeleteIndexBuffer @ 0x14015487C (DeleteIndexBuffer.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x140156C3C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1401587D8 (NtfsReserveMftRecord.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUninitializeRecordAllocation @ 0x140233584 (NtfsUninitializeRecordAllocation.c)
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG a6,
        __int64 a7)
{
  __int64 v8; // rdi
  ULONG v9; // esi
  int v10; // ecx
  _BYTE *v11; // r12
  __int64 v12; // rbx
  ULONG v13; // r8d
  __int64 result; // rax
  __int64 Scb; // rax
  int v16; // r9d
  unsigned int v17; // r15d
  unsigned int v18; // r14d
  ULONG v19; // ebx
  __int64 v20; // rcx
  int v21; // ebx
  ULONG LastBackwardRunClear; // eax
  PVOID Bcb; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-88h]
  unsigned int v25; // [rsp+54h] [rbp-84h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-80h] BYREF
  PVOID Buffer[2]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v28; // [rsp+78h] [rbp-60h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-50h] BYREF
  __int64 v30; // [rsp+90h] [rbp-48h]
  int v31; // [rsp+E8h] [rbp+10h]
  int v32; // [rsp+F0h] [rbp+18h]
  ULONG StartingRunIndex; // [rsp+F8h] [rbp+20h] BYREF

  v8 = a7;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v9 = 0;
  StartingRunIndex = 0;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_DWORD *)(v8 + 24) = 0;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)v8 = a2;
  *(_DWORD *)(v8 + 28) = a4;
  *(_DWORD *)(v8 + 32) = a5;
  *(_DWORD *)(v8 + 36) = a6;
  *(_DWORD *)(v8 + 44) = -1;
  v10 = 16;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL) )
    v10 = 0;
  *(_DWORD *)(v8 + 40) = v10;
  v11 = (_BYTE *)(a2 + 712);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL) != a2 )
    v11 = (_BYTE *)(a2 + 742);
  Buffer[1] = v11;
  v12 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    v28 = 0LL;
    LOBYTE(a5) = 0;
    Buffer[0] = 0LL;
    Bcb = 0LL;
    v24 = 0;
    v25 = 0;
    a6 = 0;
    LOWORD(v28) = 2 * *(unsigned __int8 *)(v12 + 9);
    WORD1(v28) = v28;
    *((_QWORD *)&v28 + 1) = v12 + *(unsigned __int16 *)(v12 + 10);
    Scb = NtfsCreateScb(a1, *(_QWORD *)(a2 + 184), *(_DWORD *)v12, (unsigned int)&v28, 0, 0LL, (__int64)&a5);
    *(_QWORD *)(v8 + 8) = Scb;
    *(_DWORD *)(v8 + 16) = 8 * *(_DWORD *)(v12 + 48);
    if ( !*(_QWORD *)(Scb + 280) )
      NtfsCreateInternalAttributeStream(a1, (__int64)L"8:", 0LL);
    *(_DWORD *)(v8 + 20) = 0;
    v17 = *(_DWORD *)(v12 + 48);
    v25 = v17;
    v18 = 0;
    v24 = 0;
    while ( 1 )
    {
      v19 = v17;
      v31 = v17;
      if ( v17 > 0x1000 )
      {
        if ( !(_WORD)v18 )
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(v8 + 8) + 280LL), v18, 0x10000u);
        v19 = 4096;
        v31 = 4096;
      }
      v32 = 8 * v19;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      FileOffset.QuadPart = v18;
      v20 = *(_QWORD *)(v8 + 8);
      v30 = v20;
      if ( (signed __int64)(v18 + (unsigned __int64)v19) > *(_QWORD *)(v20 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          328988,
          v16,
          (_DWORD *)(*(_QWORD *)(v20 + 184) + 8LL),
          *(_QWORD *)(v20 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(v30 + 184) + 8LL),
          *(_QWORD *)(v30 + 184),
          328988LL);
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v20 + 280), &FileOffset, v19, 1u, &Bcb, Buffer) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
      RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer[0], 8 * v19);
      v21 = *(_DWORD *)(v8 + 20);
      *(_DWORD *)(v8 + 20) = v21 + RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v32 - 1, &a6);
      if ( LastBackwardRunClear && LastBackwardRunClear + a6 == v32 )
      {
        if ( a6 || !v9 )
        {
          v9 = LastBackwardRunClear;
          StartingRunIndex = a6 + 8 * v18;
        }
        else
        {
          v9 += LastBackwardRunClear;
        }
      }
      else
      {
        v9 = 0;
      }
      if ( v17 == v31 )
        break;
      v18 += 4096;
      v24 = v18;
      v17 -= 4096;
      v25 = v17;
    }
    *v11 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !*v11 )
      NtfsUninitializeRecordAllocation(v8);
  }
  else
  {
    v13 = 8 * *(_DWORD *)(v12 + 16);
    *(_DWORD *)(v8 + 16) = v13;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v12 + *(unsigned __int16 *)(v12 + 20)), v13);
    *(_DWORD *)(v8 + 20) = RtlNumberOfClearBits(&BitMapHeader);
    v9 = RtlFindLastBackwardRunClear(&BitMapHeader, *(_DWORD *)(v8 + 16) - 1, &StartingRunIndex);
    *v11 = 1;
  }
  if ( v9 && StartingRunIndex + v9 == *(_DWORD *)(v8 + 16) )
    result = StartingRunIndex - 1;
  else
    result = (unsigned int)(*(_DWORD *)(v8 + 16) - 1);
  *(_DWORD *)(v8 + 24) = result;
  return result;
}
