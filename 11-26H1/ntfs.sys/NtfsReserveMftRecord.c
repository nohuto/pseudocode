/*
 * XREFs of NtfsReserveMftRecord
 * Callers:
 *     NtfsAllocateMftRecord
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddDeallocatedRecords
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFreeBitmapBuffer
 *     NtfsGetUndoNextLsn
 *     NtfsInitializeRecordAllocation
 *     NtfsMapStream
 *     NtfsReleaseFcbEx
 *     NtfsSnapshotScb
 *     NtfsWriteCompensationLogRecord
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // r13d
  int ClearBits; // esi
  char v8; // r12
  char v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdx
  _DWORD *v12; // rax
  unsigned int v13; // ecx
  ULONG v14; // r15d
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // esi
  int v18; // eax
  __int64 v19; // rax
  _CC_FILE_SIZES *v20; // r13
  PVOID Bcb; // [rsp+48h] [rbp-A0h] BYREF
  PVOID v22; // [rsp+50h] [rbp-98h] BYREF
  int v23; // [rsp+58h] [rbp-90h]
  unsigned int v24; // [rsp+5Ch] [rbp-8Ch] BYREF
  int v25; // [rsp+60h] [rbp-88h]
  RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-70h]
  unsigned int v28; // [rsp+7Ch] [rbp-6Ch]
  unsigned int v29; // [rsp+80h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+88h] [rbp-60h] BYREF
  RTL_BITMAP v31; // [rsp+90h] [rbp-58h] BYREF
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+108h] [rbp+20h] BYREF

  v6 = 0;
  Bcb = 0LL;
  BitMapBuffer = 0LL;
  ClearBits = 0;
  BitMapHeader = 0LL;
  UndoNextLsn = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v31.SizeOfBitMap = *(_QWORD *)(v10 + 600);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = *(_QWORD *)(a2 + 48);
  if ( !*(_BYTE *)(v11 + 712) )
  {
    NtfsInitializeRecordAllocation(
      a1,
      v11,
      a3,
      *(_DWORD *)(v11 + 620),
      *(_DWORD *)(v11 + 624),
      *(_DWORD *)(v11 + 624),
      v11 + 592);
  }
  v12 = *(_DWORD **)(a2 + 48);
  v28 = v12[155];
  v29 = v12[156];
  LODWORD(v22) = v12[152];
  v13 = (unsigned int)v22 >> 3;
  v27 = (unsigned int)v22 >> 3;
  HintIndex = 16;
  v14 = -1;
  v23 = -1;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v24 = v6;
    if ( v15 >= v13 )
    {
      break;
    }
    v17 = v13 - v16;
    if ( v13 - v16 > 0x1000 )
    {
      v17 = 4096;
    }
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapStream(a1, *(__int64 *)&v31.SizeOfBitMap, (LARGE_INTEGER)v6, v17, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
    v8 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v6, 0, (__int64)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v25 = ClearBits;
    if ( v14 == -1 )
    {
      v14 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v23 = v14;
      v18 = 8 * v6;
      if ( v14 != -1 )
      {
        v14 += v18;
        v23 = v14;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = v14;
        *(_DWORD *)(a2 + 1396) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
      }
    }
    else
    {
      v18 = 8 * v6;
    }
    if ( ClearBits != -1 )
    {
      ClearBits += v18;
      v25 = ClearBits;
      break;
    }
    HintIndex = 0;
    v6 += 4096;
    v15 = v6;
    v16 = v6;
    v13 = v27;
  }
  if ( ClearBits == -1 )
  {
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v8 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v19 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v28;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) <= v19 || v19 + v29 <= (unsigned int)v22 )
    {
      goto LABEL_30;
    }
  }
  v20 = *(_CC_FILE_SIZES **)&v31.SizeOfBitMap;
  NtfsSnapshotScb((_QWORD *)a1, *(__int64 *)&v31.SizeOfBitMap);
  v9 = 1;
  UndoNextLsn = NtfsGetUndoNextLsn(a1);
  if ( ClearBits == -1 )
  {
    ClearBits = NtfsExtendBitmap(a1, v20, *(_QWORD *)(a2 + 48) + 592LL, (__int64)&BitMapHeader, &v24, &Bcb);
    v25 = ClearBits;
  }
  else
  {
    v22 = 0LL;
    HintIndex = 0;
    LODWORD(v31.Buffer) = 0;
    *(_QWORD *)&v31.SizeOfBitMap = 0LL;
    RtlInitializeBitMap(&v31, 0LL, 0);
    NtfsExtendBitmap(a1, v20, *(_QWORD *)(a2 + 48) + 592LL, (__int64)&v31, &HintIndex, &v22);
    if ( v22 )
    {
      CcUnpinData(v22);
      v22 = 0LL;
    }
  }
LABEL_30:
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 492)) > *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
  {
    if ( !v9 )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    }
    v9 = 1;
    NtfsExtendDataStream((_QWORD *)a1, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 48) + 592LL, ClearBits);
  }
  if ( v9 )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), (__int64)&UndoNextLsn);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = ClearBits;
  *(_DWORD *)(a2 + 1396) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v8 )
  {
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
}
