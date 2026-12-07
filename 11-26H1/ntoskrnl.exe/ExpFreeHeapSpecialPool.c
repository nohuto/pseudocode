/*
 * XREFs of ExpFreeHeapSpecialPool
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapSpecialPool
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     EtwTracePool
 *     ExpFreePoolChecks
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpRemovePoolTrackerExpansion
 *     KasanMarkAddressValidNoInline
 *     MmDeterminePoolType
 *     RtlpHpFreeHeap
 *     ViFreeTrackedPool
 */

__int64 __fastcall ExpFreeHeapSpecialPool(__int64 a1, unsigned __int64 a2)
{
  unsigned int v4; // ebp
  ULONG_PTR v5; // rdi
  __int64 v6; // rsi
  ULONG_PTR v7; // r14
  unsigned __int8 CurrentIrql; // dl
  ULONG_PTR v9; // rdx
  _BYTE *i; // r8
  unsigned __int64 v11; // rax
  _BYTE *v12; // r8
  __int64 v13; // rbp
  __int64 v14; // rax
  __int16 v15; // dx
  int v16; // r10d
  __int64 v17; // r11
  unsigned __int64 v18; // rdx
  int v19; // ebx
  int v20; // r9d
  __int64 v21; // r9
  __int64 v22; // r8
  char v24; // [rsp+68h] [rbp+10h] BYREF
  char v25; // [rsp+70h] [rbp+18h] BYREF
  int v26; // [rsp+78h] [rbp+20h] BYREF

  v4 = 16;
  v5 = a2 & 0xFFFFFFFFFFFFF000uLL;
  v6 = MmDeterminePoolType(a2);
  if ( (*(_DWORD *)v5 & 0x2000) != 0 )
  {
    v4 = ExpCacheLineSize;
  }
  v7 = 4096 - (unsigned int)(a2 & 0xFFF);
  if ( byte_140FC9B48 )
  {
    KasanMarkAddressValidNoInline(v5, 0x1000uLL);
  }
  ExpFreePoolChecks((__int64 *)a2, *(_DWORD *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 4), v7, 128, a2);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > (unsigned __int8)(2 - ((v6 & 0x100) != 0)) )
  {
    KeBugCheckEx(0xC1u, CurrentIrql, 0x100uLL, a2, 0x31uLL);
  }
  v9 = *(_WORD *)v5 & 0x1FFF;
  if ( (~(v4 - 1LL) & (v4 + v9 - 1)) != v7 )
  {
    KeBugCheckEx(0xC1u, a2, *(_WORD *)v5 & 0x1FFF, v7, 0x21uLL);
  }
  for ( i = (_BYTE *)(((*(_DWORD *)v5 & 0x4000) != 0 ? 24LL : 16LL) | v5); (unsigned __int64)i < a2; ++i )
  {
    if ( *i != *(_BYTE *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 2) )
    {
      KeBugCheckEx(0xC1u, a2, (ULONG_PTR)i, *(unsigned int *)v5, 0x23uLL);
    }
  }
  v11 = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v12 = (_BYTE *)(v9 + a2);
  if ( v9 + a2 < v11 )
  {
    do
    {
      if ( *v12 != *(_BYTE *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 2) )
      {
        KeBugCheckEx(0xC1u, a2, (ULONG_PTR)v12, *(unsigned int *)v5, 0x24uLL);
      }
      ++v12;
    }
    while ( (unsigned __int64)v12 < v11 );
  }
  if ( (*(_DWORD *)v5 & 0x4000) != 0 )
  {
    ViFreeTrackedPool(a2, v9, (v6 & 0x100) != 0, 1);
  }
  v13 = *(unsigned int *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 4);
  v14 = (unsigned int)PoolHitTag;
  v26 = 0;
  v24 = 0;
  v25 = 0;
  if ( (_DWORD)v13 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (v6 & 0x200000000LL) == 0 )
  {
    v14 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v14 = ExpPoolFlagsToPoolType(v6, v6 & 0x10, &v26, &v24, &v25);
      if ( (int)v14 >= 0 )
      {
        v15 = v26;
        if ( v24 )
        {
          v15 = v26 | 8;
        }
        EtwTracePool(3618, v15, v13, a2, v7);
      }
    }
  }
  LODWORD(v14) = KeGetPcr()->Prcb.Number;
  v16 = PoolTrackTableMask;
  v17 = (__int64)*(&ExPoolTagTables + v14);
  v18 = PoolTrackTableMask & ((40543 * v13) ^ ((unsigned __int64)(40543 * v13) >> 32));
  v19 = PoolTrackTableMask & ((40543 * v13) ^ ((unsigned __int64)(40543 * v13) >> 32));
  do
  {
    while ( 1 )
    {
      v22 = v17 + 80LL * (unsigned int)v18;
      if ( *(_DWORD *)v22 == (_DWORD)v13 )
      {
        ExpPoolTrackerReturnLimit((v6 & 0x100) == 0, v7, v22);
        return RtlpHpFreeHeap(a1, v5);
      }
      if ( *(_DWORD *)v22 )
      {
        break;
      }
      v20 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v18);
      if ( !v20 )
      {
        break;
      }
      *(_DWORD *)v22 = v20;
      v21 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v18 + 72);
      if ( v21 )
      {
        *(_QWORD *)(v22 + 72) = v21;
      }
    }
    LODWORD(v18) = v16 & (v18 + 1);
  }
  while ( (_DWORD)v18 != v19 );
  ExpRemovePoolTrackerExpansion(v13, v7, v6 & 0xFFFB);
  return RtlpHpFreeHeap(a1, v5);
}
