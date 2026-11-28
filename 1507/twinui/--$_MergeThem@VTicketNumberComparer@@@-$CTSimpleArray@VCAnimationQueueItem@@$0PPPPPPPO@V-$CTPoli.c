/*
 * XREFs of ??$_MergeThem@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F26B8
 * Callers:
 *     ??$_MergeSort@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAXAEBVTicketNumberComparer@@_K1@Z @ 0x1802F24C8 (--$_MergeSort@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPoli.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 */

void *__fastcall CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_MergeThem<TicketNumberComparer>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  char *v6; // rdi
  size_t v7; // rbx
  char *v8; // r15
  __int64 v9; // r12
  char v10; // si
  __int64 v11; // rbp
  __int64 v12; // r14
  char *v13; // rbx
  const void *v14; // r9
  void *result; // rax
  unsigned __int64 v16; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + (a3 << 6));
  v7 = a4 >> 1 << 6;
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = (char *)v4;
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = &v6[v7];
  do
  {
    if ( (int)DefaultCompareValues<unsigned __int64>((_QWORD *)(v12 + *(_QWORD *)(a1 + 16) + 56), (_QWORD *)v13 + 7) <= 0 )
    {
      result = memmove(v6, v14, 0x40uLL);
      ++v11;
      ++v9;
      v6 += 64;
      v12 += 64LL;
      if ( v9 == v16 )
        v10 = 1;
    }
    else
    {
      memmove(v6, v13, 0x40uLL);
      result = (void *)a4;
      ++v11;
      ++v8;
      v6 += 64;
      v13 += 64;
      if ( v8 == (char *)a4 )
      {
        result = memcpy_0(v6, (const void *)(v12 + *(_QWORD *)(a1 + 16)), (a4 - v11) << 6);
        v10 = 1;
      }
    }
  }
  while ( !v10 );
  return result;
}
