/*
 * XREFs of NtfsReserveMftRecord @ 0x1C012CE8C
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00AF43C (NtfsAddDeallocatedRecords.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsExtendDataStream @ 0x1C00FE670 (NtfsExtendDataStream.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0101940 (NtfsFreeBitmapBuffer.c)
 *     NtfsGetUndoNextLsn @ 0x1C01045F8 (NtfsGetUndoNextLsn.c)
 *     NtfsExtendBitmap @ 0x1C0164478 (NtfsExtendBitmap.c)
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  ULONG ClearBits; // esi
  char v7; // r13
  char v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rdx
  _DWORD *v11; // rax
  unsigned int v12; // eax
  ULONG v13; // r14d
  unsigned int v14; // r12d
  ULONG v15; // esi
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  PVOID Bcb; // [rsp+78h] [rbp-A0h] BYREF
  PVOID v20; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v21; // [rsp+88h] [rbp-90h] BYREF
  ULONG v22; // [rsp+8Ch] [rbp-8Ch]
  int v23; // [rsp+90h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp-70h]
  unsigned int v26; // [rsp+ACh] [rbp-6Ch]
  unsigned int v27; // [rsp+B0h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+B8h] [rbp-60h] BYREF
  _RTL_BITMAP v29; // [rsp+C0h] [rbp-58h] BYREF
  PULONG BitMapBuffer; // [rsp+D0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  ClearBits = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v29.SizeOfBitMap = *(_QWORD *)(v9 + 560);
  NtfsAcquireExclusiveScbEx(a1, v9);
  v10 = *(_QWORD *)(a2 + 48);
  if ( *(_DWORD *)(v10 + 568) == -1 )
    NtfsInitializeRecordAllocation(
      a1,
      v10,
      a3,
      *(_DWORD *)(v10 + 580),
      *(_DWORD *)(v10 + 584),
      *(_DWORD *)(v10 + 584),
      (__int64 *)(v10 + 552));
  v11 = *(_DWORD **)(a2 + 48);
  v25 = v11[145];
  v27 = v11[146];
  LODWORD(v20) = v11[142];
  v12 = (unsigned int)v20 >> 3;
  v26 = (unsigned int)v20 >> 3;
  HintIndex = 16;
  v13 = -1;
  v23 = -1;
  v14 = 0;
  v21 = 0;
  while ( v14 < v12 )
  {
    v15 = v12 - v14;
    if ( v12 - v14 > 0x1000 )
      v15 = 4096;
    if ( v7 )
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapStream(a1, *(__int64 *)&v29.SizeOfBitMap, (LARGE_INTEGER)v14, v15, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    v7 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v14, 0, (__int64)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v22 = ClearBits;
    if ( v13 == -1 )
    {
      v13 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v23 = v13;
      v16 = v14;
      if ( v13 != -1 )
      {
        v17 = 8 * v14;
        v13 += 8 * v14;
        v23 = v13;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = v13;
        *(_DWORD *)(a2 + 5256) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = v14;
    }
    v17 = 8 * v16;
LABEL_14:
    if ( ClearBits != -1 )
    {
      ClearBits += v17;
      v22 = ClearBits;
      break;
    }
    HintIndex = 0;
    v14 += 4096;
    v21 = v14;
    v12 = v26;
  }
  if ( ClearBits == -1 )
  {
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v7 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
LABEL_30:
    NtfsSnapshotScb(a1, *(__int64 *)&v29.SizeOfBitMap);
    v8 = 1;
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
    if ( ClearBits == -1 )
    {
      ClearBits = NtfsExtendBitmap(a1, (__int64)&v21, (__int64)&Bcb);
      v22 = ClearBits;
    }
    else
    {
      v20 = 0LL;
      RtlInitializeBitMap(&v29, 0LL, 0);
      NtfsExtendBitmap(a1, (__int64)&HintIndex, (__int64)&v20);
      if ( v20 )
      {
        CcUnpinData(v20);
        v20 = 0LL;
      }
    }
  }
  else
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v25;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) > v18 && v18 + v27 > (unsigned int)v20 )
      goto LABEL_30;
  }
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 476)) > *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
  {
    if ( !v8 )
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    v8 = 1;
    NtfsExtendDataStream(a1, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 48) + 552LL, ClearBits);
  }
  if ( v8 )
  {
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0LL, 0, 1, &UndoNextLsn, 0, 0LL, 0, 0, 0);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = ClearBits;
  *(_DWORD *)(a2 + 5256) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v7 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
}
