/*
 * XREFs of ??$_MergeThem@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8DFC
 * Callers:
 *     ??$_MergeSort@VVerbComparer@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAXAEBVVerbComparer@TileVerbs@@_K1@Z @ 0x1802A8D2C (--$_MergeSort@VVerbComparer@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPol.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

void *__fastcall CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MergeThem<TileVerbs::VerbComparer>(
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
  _DWORD *v14; // rdx
  void *result; // rax
  unsigned __int64 v16; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 32 * a3);
  v7 = 32 * (a4 >> 1);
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
    v14 = (_DWORD *)(v12 + *(_QWORD *)(a1 + 16));
    if ( *v14 <= *(_DWORD *)v13 )
    {
      result = memmove(v6, v14, 0x20uLL);
      ++v11;
      ++v9;
      v6 += 32;
      v12 += 32LL;
      if ( v9 == v16 )
        v10 = 1;
    }
    else
    {
      memmove(v6, v13, 0x20uLL);
      result = (void *)a4;
      ++v11;
      ++v8;
      v6 += 32;
      v13 += 32;
      if ( v8 == (char *)a4 )
      {
        result = memcpy_0(v6, (const void *)(v12 + *(_QWORD *)(a1 + 16)), 32 * (a4 - v11));
        v10 = 1;
      }
    }
  }
  while ( !v10 );
  return result;
}
