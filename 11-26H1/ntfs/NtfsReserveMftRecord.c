/*
 * XREFs of NtfsReserveMftRecord @ 0x1401587D8
 * Callers:
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsExtendBitmap @ 0x1400C2644 (NtfsExtendBitmap.c)
 *     NtfsGetUndoNextLsn @ 0x1400DFEC0 (NtfsGetUndoNextLsn.c)
 *     NtfsWriteCompensationLogRecord @ 0x1400DFF44 (NtfsWriteCompensationLogRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsExtendDataStream @ 0x140158CBC (NtfsExtendDataStream.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 *     NtfsAddDeallocatedRecords @ 0x140223730 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x140239B94 (NtfsFreeBitmapBuffer.c)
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
  __int64 v14; // r8
  ULONG v15; // r15d
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // r9
  unsigned int v19; // esi
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r13
  PVOID Bcb; // [rsp+48h] [rbp-A0h] BYREF
  PVOID v24; // [rsp+50h] [rbp-98h] BYREF
  int v25; // [rsp+58h] [rbp-90h]
  unsigned int v26; // [rsp+5Ch] [rbp-8Ch] BYREF
  int v27; // [rsp+60h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v29; // [rsp+78h] [rbp-70h]
  unsigned int v30; // [rsp+7Ch] [rbp-6Ch]
  unsigned int v31; // [rsp+80h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+88h] [rbp-60h] BYREF
  _RTL_BITMAP v33; // [rsp+90h] [rbp-58h] BYREF
  PULONG BitMapBuffer[9]; // [rsp+A0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+108h] [rbp+20h] BYREF

  v6 = 0;
  Bcb = 0LL;
  BitMapBuffer[0] = 0LL;
  ClearBits = 0;
  BitMapHeader = 0LL;
  UndoNextLsn = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v33.SizeOfBitMap = *(_QWORD *)(v10 + 600);
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  v11 = *(_QWORD *)(a2 + 48);
  if ( !*(_BYTE *)(v11 + 712) )
    NtfsInitializeRecordAllocation(
      a1,
      v11,
      a3,
      *(_DWORD *)(v11 + 620),
      *(_DWORD *)(v11 + 624),
      *(_DWORD *)(v11 + 624),
      v11 + 592);
  v12 = *(_DWORD **)(a2 + 48);
  v30 = v12[155];
  v31 = v12[156];
  LODWORD(v24) = v12[152];
  v13 = (unsigned int)v24 >> 3;
  v29 = (unsigned int)v24 >> 3;
  HintIndex = 16;
  v14 = 0xFFFFFFFFLL;
  v15 = -1;
  v25 = -1;
  v16 = 0;
  v17 = 0;
  v18 = 4096LL;
  while ( 1 )
  {
    v26 = v6;
    if ( v16 >= v13 )
      break;
    v19 = v13 - v17;
    if ( v13 - v17 > 0x1000 )
      v19 = 4096;
    if ( v8 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL, 4096LL);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapStream(a1, *(_QWORD *)&v33.SizeOfBitMap, v6, v19, &Bcb, BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], 8 * v19);
    v8 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v6, 0, (__int64)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v27 = ClearBits;
    v14 = 0xFFFFFFFFLL;
    if ( v15 == -1 )
    {
      v15 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v25 = v15;
      v14 = 0xFFFFFFFFLL;
      v20 = 8 * v6;
      if ( v15 != -1 )
      {
        v15 += v20;
        v25 = v15;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = v15;
        *(_DWORD *)(a2 + 1396) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
      }
    }
    else
    {
      v20 = 8 * v6;
    }
    if ( ClearBits != -1 )
    {
      ClearBits += v20;
      v27 = ClearBits;
      break;
    }
    HintIndex = 0;
    v18 = 4096LL;
    v6 += 4096;
    v16 = v6;
    v17 = v6;
    v13 = v29;
  }
  if ( ClearBits == -1 )
  {
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL, v18);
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
    v21 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v30;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) <= v21 || v21 + v31 <= (unsigned int)v24 )
      goto LABEL_30;
  }
  v22 = *(_QWORD *)&v33.SizeOfBitMap;
  NtfsSnapshotScb(a1, *(__int64 *)&v33.SizeOfBitMap);
  v9 = 1;
  UndoNextLsn = NtfsGetUndoNextLsn(a1);
  if ( ClearBits == -1 )
  {
    ClearBits = NtfsExtendBitmap(a1, v22, *(_QWORD *)(a2 + 48) + 592LL, (__int64)&BitMapHeader, &v26, &Bcb);
    v27 = ClearBits;
  }
  else
  {
    v24 = 0LL;
    HintIndex = 0;
    LODWORD(v33.Buffer) = 0;
    *(_QWORD *)&v33.SizeOfBitMap = 0LL;
    RtlInitializeBitMap(&v33, 0LL, 0);
    NtfsExtendBitmap(a1, v22, *(_QWORD *)(a2 + 48) + 592LL, (__int64)&v33, &HintIndex, &v24);
    if ( v24 )
    {
      CcUnpinData(v24);
      v24 = 0LL;
    }
  }
LABEL_30:
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 492)) > *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
  {
    if ( !v9 )
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    v9 = 1;
    NtfsExtendDataStream(a1);
  }
  if ( v9 )
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), (__int64)&UndoNextLsn);
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = ClearBits;
  *(_DWORD *)(a2 + 1396) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v8 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v14, v18);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
}
