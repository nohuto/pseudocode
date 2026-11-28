/*
 * XREFs of ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1804E0A1C
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1804E0970 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z @ 0x1804E0D00 (-Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z.c)
 */

char *__fastcall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  char *v6; // rdi
  StateRepoNewMenuCache::SortByExt *v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  __int64 v10; // rbx
  struct NewMenuEntry **v11; // r13
  __int64 v12; // r15
  char *result; // rax
  unsigned __int64 v14; // [rsp+60h] [rbp+8h]
  char v15; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v14 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v6, 8 * (a4 >> 1));
  v8 = 0LL;
  v9 = v4;
  v10 = 0LL;
  v15 = 0;
  do
  {
    v11 = (struct NewMenuEntry **)&v6[8 * v9];
    v12 = 8 * v8;
    if ( (int)StateRepoNewMenuCache::SortByExt::Compare(
                v7,
                *(struct NewMenuEntry **)(*(_QWORD *)(a1 + 16) + 8 * v8),
                *v11) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v8;
      v7 = *(StateRepoNewMenuCache::SortByExt **)&result[v12];
      *(_QWORD *)&v6[8 * v10] = v7;
      if ( v8 == v14 )
        return result;
    }
    else
    {
      ++v9;
      *(_QWORD *)&v6[8 * v10] = *v11;
      result = (char *)a4;
      if ( v9 == a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v10 + 8], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v10 + 1)));
        v15 = 1;
      }
    }
    ++v10;
  }
  while ( !v15 );
  return result;
}
