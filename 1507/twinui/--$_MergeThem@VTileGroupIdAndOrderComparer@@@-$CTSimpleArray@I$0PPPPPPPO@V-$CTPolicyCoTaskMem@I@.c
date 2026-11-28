/*
 * XREFs of ??$_MergeThem@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x180585AD8
 * Callers:
 *     ??$_MergeSort@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x1805859F0 (--$_MergeSort@VTileGroupIdAndOrderComparer@@@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z @ 0x180586948 (-Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z.c)
 */

__int64 __fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_MergeThem<TileGroupIdAndOrderComparer>(
        __int64 a1,
        TileGroupIdAndOrderComparer *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  char v11; // si
  __int64 v12; // r14
  char *v13; // rbx
  __int64 result; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = a4 >> 1;
  v6 = 4 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 4 * a3);
  v15 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    if ( (int)TileGroupIdAndOrderComparer::Compare(
                a2,
                (const unsigned int *)(*(_QWORD *)(a1 + 16) + 4 * v10),
                (const unsigned int *)v13) <= 0 )
    {
      memmove(v8, (const void *)(*(_QWORD *)(a1 + 16) + 4 * v10), 4uLL);
      result = 1LL;
      ++v12;
      ++v10;
      v8 += 4;
      if ( v10 == v15 )
        v11 = 1;
    }
    else
    {
      memmove(v8, v13, 4uLL);
      result = 1LL;
      v8 += 4;
      ++v12;
      ++v9;
      v13 += 4;
      if ( v9 == a4 )
      {
        result = (__int64)memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 4 * v10), 4 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
