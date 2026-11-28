/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_742a7d8827b75c1aa01ddd8a17dc53f6_@@@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_742a7d8827b75c1aa01ddd8a17dc53f6_@@AEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B179C
 * Callers:
 *     ?GetTileIdArray@CTileItemDataSource@@UEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802B1DF0 (-GetTileIdArray@CTileItemDataSource@@UEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_742a7d8827b75c1aa01ddd8a17dc53f6_>(
        __int64 a1,
        int *a2,
        void *a3)
{
  __int64 *v3; // rax
  int v4; // ebp
  int v6; // r9d
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  _DWORD *v9; // r8

  v3 = *(__int64 **)(a1 + 8);
  v4 = *a2;
  v6 = 0;
  v7 = (_QWORD *)*v3;
  v8 = *(_QWORD *)(*v3 + 8);
  if ( v8 != *(_QWORD *)(*v3 + 24)
    || (v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
               *v3,
               v8 + 1,
               a3),
        v6 >= 0) )
  {
    v9 = (_DWORD *)(*v7 + 4 * v7[1]++);
    if ( v9 )
      *v9 = v4;
  }
  **(_DWORD **)a1 = v6;
  return **(_DWORD **)a1 >= 0;
}
