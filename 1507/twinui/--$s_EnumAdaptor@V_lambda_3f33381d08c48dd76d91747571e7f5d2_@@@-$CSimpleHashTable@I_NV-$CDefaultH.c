/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_3f33381d08c48dd76d91747571e7f5d2_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3f33381d08c48dd76d91747571e7f5d2_@@AEBIAEA_N@Z @ 0x1802B3A1C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_e237efb9b9145bb7fcdf3b31b6dc3c59_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_e237efb9b9145bb7fcdf3b31b6dc3c59_@@@Z @ 0x1802B3858 (--$Enumerate@I_NV_lambda_e237efb9b9145bb7fcdf3b31b6dc3c59_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3f33381d08c48dd76d91747571e7f5d2_>(
        __int64 **a1,
        __int64 a2)
{
  __int64 v2; // rbx

  v2 = **a1;
  **(_DWORD **)v2 = CSet<unsigned int>::Add(*(_QWORD *)(v2 + 8), a2);
  return **(_DWORD **)v2 >= 0;
}
