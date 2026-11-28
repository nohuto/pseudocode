/*
 * XREFs of DeleteFromIndex @ 0x1C00DE690
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C00DE248 (NtfsDeleteIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C00B0A58 (AddToIndex.c)
 *     PruneIndex @ 0x1C00DBF20 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00DEB90 (DeleteSimple.c)
 *     NtOfsAddRecords @ 0x1C00F37A8 (NtOfsAddRecords.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, _QWORD *a3)
{
  _WORD *PoolWithTag; // rbx
  __int64 v7; // r13
  unsigned __int16 *v8; // r12
  unsigned __int64 v9; // r15
  unsigned __int16 *v10; // r15
  __int64 v11; // r13
  unsigned __int16 v12; // ax
  unsigned int *v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  void *Src; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v17 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  Src = (void *)v9;
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = (unsigned __int16 *)v9;
    v17 = v7;
    v7 = a3[13];
    a3[38] = v7;
    v13 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v14 = (unsigned __int64)v13 + *v13;
    if ( v14 < (unsigned __int64)v13
      || (v15 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v14 + 16 > v15) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1319222,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12500142136LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1319222);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319222LL);
    }
    do
    {
      v9 = v14;
      Src = (void *)v14;
      v14 += *(unsigned __int16 *)(v14 + 8);
      if ( v14 < (unsigned __int64)v13 || v14 + 16 > v15 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1319233,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12600142141LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1319233);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319233LL);
      }
      if ( !*(_WORD *)(v14 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a3, v7, 0LL, v14);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1319245);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319245LL);
      }
    }
    while ( (*(_BYTE *)(v14 + 12) & 2) == 0 );
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned __int16 *)(v9 + 8) + 8LL, 0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, v9, a3);
  v10 = 0LL;
  Src = 0LL;
  if ( v7 == a3[12] )
  {
    v11 = 0LL;
  }
  else
  {
    PruneIndex(a1, a2, (__int64)a3, (__int64)&Src);
    v11 = a3[38];
    v10 = (unsigned __int16 *)Src;
  }
  if ( v8 )
  {
    if ( v17 == a3[12] )
      v8 = *(unsigned __int16 **)(v17 + 24);
    Src = *(void **)((char *)v8 + v8[4] - 8);
    a3[38] = v17;
    DeleteSimple(a1, a2, v8, a3);
    if ( v8 == v10 )
    {
      v10 = 0LL;
      Src = 0LL;
    }
    else
    {
      PoolWithTag[6] |= 1u;
      v12 = PoolWithTag[4] + 8;
      PoolWithTag[4] = v12;
      *(_QWORD *)((char *)PoolWithTag + v12 - 8) = Src;
      if ( AddToIndex(a1, a2, PoolWithTag, (__int64)a3, 0LL, 1) )
        v11 += 64LL;
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( v10 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10[4], 0x4946744Eu);
    memmove(PoolWithTag, v10, v10[4]);
    PoolWithTag[6] &= ~1u;
    PoolWithTag[4] -= 8;
    a3[38] = v11;
    DeleteSimple(a1, a2, v10, a3);
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      NtOfsAddRecords(a1, a2);
    else
      NtfsAddIndexEntry(
        a1,
        a2,
        (_DWORD)PoolWithTag + 16,
        (unsigned __int16)PoolWithTag[5],
        (__int64)PoolWithTag,
        0LL,
        0LL);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
