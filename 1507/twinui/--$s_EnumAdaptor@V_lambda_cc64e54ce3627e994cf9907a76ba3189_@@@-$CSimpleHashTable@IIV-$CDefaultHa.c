/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_cc64e54ce3627e994cf9907a76ba3189_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cc64e54ce3627e994cf9907a76ba3189_@@AEBIAEAI@Z @ 0x1802B95E8
 * Callers:
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV?$CSet@I@@@Z @ 0x18011344C (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-.c)
 *     ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C (-Refresh@CGroupShaper@GridGrouping@@QEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_cc64e54ce3627e994cf9907a76ba3189_>(
        __int64 a1,
        int *a2,
        void *a3)
{
  _QWORD *v3; // rbx
  int v4; // ebp
  int v6; // r9d
  __int64 v7; // rdx
  _DWORD *v8; // r8

  v3 = *(_QWORD **)(a1 + 8);
  v4 = *a2;
  v6 = 0;
  v7 = v3[1];
  if ( v7 != v3[3]
    || (v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
               *(_QWORD *)(a1 + 8),
               v7 + 1,
               a3),
        v6 >= 0) )
  {
    v8 = (_DWORD *)(*v3 + 4 * v3[1]++);
    if ( v8 )
      *v8 = v4;
  }
  **(_DWORD **)a1 = v6;
  return **(_DWORD **)a1 >= 0;
}
