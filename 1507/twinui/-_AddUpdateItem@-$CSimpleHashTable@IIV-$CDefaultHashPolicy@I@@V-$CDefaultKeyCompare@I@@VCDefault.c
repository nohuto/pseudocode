/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBI0PEAI@Z @ 0x1802B2EBC
 * Callers:
 *     ?_FindDelta@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV2@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@1@Z @ 0x180125448 (-_FindDelta@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CSimpl.c)
 *     ??$s_EnumAdaptor@V_lambda_8f068bd7093ba384d2804a32af62ed5b_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8f068bd7093ba384d2804a32af62ed5b_@@AEBIAEA_N@Z @ 0x18058A8DC (--$s_EnumAdaptor@V_lambda_8f068bd7093ba384d2804a32af62ed5b_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 *     _lambda_2b51cabaa078bd04b92ce7b8b8bf32ca_::operator() @ 0x18058AD10 (_lambda_2b51cabaa078bd04b92ce7b8b8bf32ca_--operator().c)
 *     _lambda_64df08245b96fe1ed0487c5d859c5862_::operator() @ 0x18058B1E8 (_lambda_64df08245b96fe1ed0487c5d859c5862_--operator().c)
 *     _lambda_67d388a2d88b047b3ec7ed960b5c8ff0_::operator() @ 0x18058B43C (_lambda_67d388a2d88b047b3ec7ed960b5c8ff0_--operator().c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805898F4 (-_RehashTable@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4 (-s_LookupEntry@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // r10d
  void **v5; // rdi
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  _DWORD *v12; // rax

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v10 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0xCuLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 12 * v10, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v11 = *((unsigned int *)a1 + 1);
  if ( *(_DWORD *)a1 <= *((_DWORD *)a1 + 1) >> 1 )
  {
    if ( *((_DWORD *)a1 + 2) <= (unsigned int)v11 >> 2 )
      goto LABEL_10;
  }
  else
  {
    v11 = (unsigned int)(2 * v11 - 1);
  }
  v4 = CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v11);
LABEL_10:
  if ( v4 >= 0 )
  {
    v12 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      *v5,
                      *((unsigned int *)a1 + 1),
                      a3);
    if ( *v12 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      v12[2] = *a4;
    }
    else
    {
      if ( *v12 == 2 )
        --*((_DWORD *)a1 + 2);
      v12[1] = *a3;
      v12[2] = *a4;
      *v12 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
