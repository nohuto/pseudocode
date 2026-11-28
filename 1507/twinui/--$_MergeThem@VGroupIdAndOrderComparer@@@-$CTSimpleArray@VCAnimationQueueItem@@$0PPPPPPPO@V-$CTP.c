/*
 * XREFs of ??$_MergeThem@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F25A8
 * Callers:
 *     ??$_MergeSort@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVGroupIdAndOrderComparer@@_K1@Z @ 0x1802F23EC (--$_MergeSort@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTP.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z @ 0x1802F28A8 (-CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z.c)
 */

void *__fastcall CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeThem<GroupIdAndOrderComparer>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  char *v6; // rdi
  size_t v7; // rbx
  TileGroupIdAndOrderComparer *v8; // rcx
  char *v9; // r15
  __int64 v10; // r12
  char v11; // si
  __int64 v12; // rbp
  __int64 v13; // r14
  char *v14; // rbx
  const void *v15; // r10
  void *result; // rax
  unsigned __int64 v17; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + (a3 << 6));
  v7 = a4 >> 1 << 6;
  v17 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v9 = (char *)v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = &v6[v7];
  do
  {
    if ( (int)TileGroupIdAndOrderComparer::CompareValues(
                v8,
                (struct CTileLayoutData *)(v13 + *(_QWORD *)(a1 + 16)),
                (struct CTileLayoutData *)v14) <= 0 )
    {
      result = memmove(v6, v15, 0x40uLL);
      ++v12;
      ++v10;
      v6 += 64;
      v13 += 64LL;
      if ( v10 == v17 )
        v11 = 1;
    }
    else
    {
      memmove(v6, v14, 0x40uLL);
      result = (void *)a4;
      ++v12;
      ++v9;
      v6 += 64;
      v14 += 64;
      if ( v9 == (char *)a4 )
      {
        result = memcpy_0(v6, (const void *)(v13 + *(_QWORD *)(a1 + 16)), (a4 - v12) << 6);
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
