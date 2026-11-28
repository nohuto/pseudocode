/*
 * XREFs of _lambda_81054f2ec3518b5afa442d214f52fc07_::operator() @ 0x180149FDC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_81054f2ec3518b5afa442d214f52fc07_@@@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_81054f2ec3518b5afa442d214f52fc07_@@AEBIAEAVCTileLayoutData@@@Z @ 0x180585FD8 (--$s_EnumAdaptor@V_lambda_81054f2ec3518b5afa442d214f52fc07_@@@-$CSimpleHashTable@IVCTileLayoutDa.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 */

bool __fastcall lambda_81054f2ec3518b5afa442d214f52fc07_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdi

  v3 = *(_QWORD **)(a1 + 8);
  v6 = 0;
  v7 = v3[1];
  if ( v7 != v3[3]
    || (v6 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
               (__int64)v3,
               v7 + 1,
               0LL),
        v6 >= 0) )
  {
    ++v3[1];
    v8 = 56LL * v3[1] + *v3 - 56LL;
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)a3;
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(a3 + 32);
      *(_QWORD *)(v8 + 48) = *(_QWORD *)(a3 + 48);
    }
  }
  **(_DWORD **)a1 = v6;
  v9 = *(_QWORD *)(a1 + 16);
  if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
              v9 + 264,
              a3) >= 0 )
    CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      v9 + 264,
      a3);
  return **(_DWORD **)a1 >= 0;
}
