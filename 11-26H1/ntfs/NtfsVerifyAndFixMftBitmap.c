/*
 * XREFs of NtfsVerifyAndFixMftBitmap @ 0x140223388
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x140041288 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsAddDeallocatedRecords @ 0x140223730 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x140239B94 (NtfsFreeBitmapBuffer.c)
 */

void __fastcall NtfsVerifyAndFixMftBitmap(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  int v9; // r9d
  __int64 v10; // r13
  unsigned int v11; // eax
  unsigned int v12; // ebx
  char v13; // al
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r12d
  char v17; // [rsp+70h] [rbp-78h]
  int v18; // [rsp+74h] [rbp-74h]
  PVOID Bcb; // [rsp+78h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-68h] BYREF
  __int64 v21; // [rsp+88h] [rbp-60h] BYREF
  __int64 v22; // [rsp+90h] [rbp-58h]
  __int64 v23; // [rsp+98h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-48h] BYREF
  unsigned int v26; // [rsp+108h] [rbp+20h]
  ULONG v27; // [rsp+108h] [rbp+20h]

  v22 = *(_QWORD *)(a1 + 104);
  v23 = *(_QWORD *)(v22 + 208);
  v5 = v23;
  v6 = *(_QWORD *)(v22 + 48);
  Bcb = 0LL;
  BitMapBuffer = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v21 = 0LL;
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2 >> 3;
  v18 = *(_DWORD *)a2 & 7;
  v26 = v8 & 0xFFFFF000;
  NtfsAcquireExclusiveScbEx(a1, v23, 0);
  v10 = v8;
  if ( v8 >= *(__int64 *)(v23 + 32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3019276,
      v9,
      (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
      *(_QWORD *)(v23 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF3002E120CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x2E120Cu);
    NtfsRaiseStatusInternal(
      a1,
      3221225522LL,
      (__int64 *)(*(_QWORD *)(v23 + 184) + 8LL),
      *(_QWORD *)(v23 + 184),
      3019276LL);
  }
  if ( (*(_DWORD *)(v23 + 200) & 8) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3019290,
      v9,
      (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
      *(_QWORD *)(v23 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF4002E121ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x2E121Au);
    NtfsRaiseStatusInternal(
      a1,
      3221225522LL,
      (__int64 *)(*(_QWORD *)(v23 + 184) + 8LL),
      *(_QWORD *)(v23 + 184),
      3019290LL);
  }
  v11 = (v8 + 4) & 0xFFFFFFFC;
  v12 = v8 & 0xFFFFF000;
  v27 = v11 - v26;
  NtfsPinStream(a1, v23, (LARGE_INTEGER)v12, v27, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v27);
  BitMapBuffer = (PULONG)((char *)BitMapBuffer + ((v7 >> 3) & 0xFFF));
  v12 *= 8;
  v13 = NtfsAddDeallocatedRecords(v22, *(_QWORD *)(v22 + 48), v12, 0, (__int64)&BitMapHeader);
  v17 = v13;
  v16 = v7 - v12;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, v16) )
  {
    v21 = v16 | 0x100000000LL;
    NtfsWriteLog(a1, v5, Bcb, 21, &v21, 8, 22, &v21, 8, v10, 0, 0, v27);
    *(_BYTE *)BitMapBuffer |= BitMask[v18];
    if ( *(_DWORD *)(v6 + 608) != -1 )
      --*(_DWORD *)(v6 + 612);
    *(_DWORD *)(a3 + 12) |= 1u;
    *(_QWORD *)(a3 + 88) |= 0x8000000uLL;
    *(_QWORD *)(a3 + 96) |= 0x400000uLL;
    NtfsRepairLogAddMsg(a3, 0x61B2u, L"%I64x", *a2);
    v13 = v17;
  }
  if ( v13 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v14, v15);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
}
