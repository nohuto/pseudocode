/*
 * XREFs of NtfsCleanDirectory @ 0x1400DEB3C
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1400BE3E0 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCleanIndexBuffer @ 0x1400DEF30 (NtfsCleanIndexBuffer.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x140156C3C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 *     NtfsPrefetchIndex @ 0x140214370 (NtfsPrefetchIndex.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // r13
  __int64 v7; // r14
  unsigned int v8; // r12d
  __int64 Scb; // rax
  __int64 v10; // r9
  __int64 v11; // rbx
  PVOID v12; // rcx
  __int64 v13; // r15
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  int v16; // eax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-D0h] BYREF
  int v19; // [rsp+60h] [rbp-C8h]
  __int64 v20; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+78h] [rbp-B0h]
  __int128 v23; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+90h] [rbp-98h]
  _QWORD v25[12]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+148h] [rbp+20h]

  v6 = 0LL;
  v23 = 0LL;
  v7 = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  memset(v25, 0, 0x58uLL);
  *((_QWORD *)&v23 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
  LOWORD(v23) = 2 * *(unsigned __int8 *)(a3 + 9);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&v23, 0, 0LL, 0LL);
  v11 = Scb;
  v12 = (PVOID)*(unsigned int *)(Scb + 200);
  if ( ((unsigned __int8)v12 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, Scb, 0LL, v10);
  if ( *(_QWORD *)(v11 + 24) )
  {
    if ( !*(_DWORD *)(v11 + 736) )
      NtfsUpdateIndexScbFromAttribute(a1);
    NtfsUpdateRecordAllocationContext(a1);
    v13 = *(_QWORD *)(v11 + 600);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 32);
    }
    else
    {
      v20 = v25[0] + *(unsigned __int16 *)(v25[0] + 20LL);
      v14 = *(unsigned int *)(v25[0] + 16LL);
    }
    v15 = v14;
    if ( *(_QWORD *)(v11 + 24) / (unsigned __int64)*(unsigned int *)(v11 + 736) > 8 * v14 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(v11 + 184) + 8,
        1321110,
        0,
        *(_QWORD *)(v11 + 184) + 8LL,
        *(_QWORD *)(v11 + 184),
        *(_DWORD *)(v11 + 256),
        *(_WORD *)(v11 + 264) >> 1,
        *(void **)(v11 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A000142896LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142896u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v11 + 184) + 8LL),
        *(_QWORD *)(v11 + 184),
        1321110LL);
    }
    do
    {
      if ( v7 >= v6 )
      {
        NtfsPrefetchIndex(v11, v7, v15);
        v6 += 0x10000LL;
        v24 = v6;
      }
      NtfsPinStream(a1, v11, v7, *(unsigned int *)(v11 + 736), &BcbVoid, &v21);
      if ( v13 && (v8 & 0x7FFF) == 0 )
      {
        v22 = v7 / *(unsigned int *)(v11 + 736) / 8;
        v8 = 0;
        v19 = 0;
        v16 = v14;
        if ( v14 >= 0x1000 )
          v16 = 4096;
        v26 = v16;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v13 + 280) )
          NtfsCreateInternalAttributeStream(a1, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v13, v22, v26, &Bcb, &v20);
        v14 -= v26;
      }
      NtfsCleanIndexBuffer(
        a1,
        v11,
        v21,
        BcbVoid,
        (*(_BYTE *)(((unsigned __int64)v8 >> 3) + v20) & BitMask[v8 & 7]) != 0);
      v12 = BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v7 += *(unsigned int *)(v11 + 736);
      v22 = v7;
      v19 = ++v8;
    }
    while ( v7 < *(_QWORD *)(v11 + 24) );
  }
  NtfsCleanupAttributeContext(v12, v25);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
