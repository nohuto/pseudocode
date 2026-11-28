/*
 * XREFs of ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1801F91F4
 * Callers:
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1801F8DF0 (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     memcpy_0 @ 0x18000D504 (memcpy_0.c)
 */

void *__fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeThem<CExtensionStateManager::PinnedOrderCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rdi
  unsigned __int64 v7; // rsi
  size_t v8; // rbx
  unsigned __int64 v9; // r15
  char v10; // si
  __int64 v11; // rbp
  __int64 v12; // r14
  char *v13; // rbx
  _DWORD *v14; // rdx
  void *result; // rax
  unsigned __int64 v16; // [rsp+60h] [rbp+8h]
  __int64 v17; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 528 * a3);
  v7 = a4 >> 1;
  v8 = 528 * (a4 >> 1);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v5, v8);
  v17 = 0LL;
  v9 = v7;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = &v5[v8 + 524];
  do
  {
    v14 = (_DWORD *)(v12 + *(_QWORD *)(a1 + 16));
    if ( v14[131] <= *(_DWORD *)v13 )
    {
      result = memmove_0(v5, v14, 0x210uLL);
      ++v11;
      v5 += 528;
      ++v17;
      v12 += 528LL;
      if ( v17 == v16 )
        v10 = 1;
    }
    else
    {
      result = memmove_0(v5, v13 - 524, 0x210uLL);
      ++v11;
      v5 += 528;
      ++v9;
      v13 += 528;
      if ( v9 == a4 )
      {
        result = memcpy_0(v5, (const void *)(v12 + *(_QWORD *)(a1 + 16)), 528 * (a4 - v11));
        v10 = 1;
      }
    }
  }
  while ( !v10 );
  return result;
}
