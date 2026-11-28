/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_e110ffa4bcb9a8efae4d127382aecf87_@@@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e110ffa4bcb9a8efae4d127382aecf87_@@AEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1850
 * Callers:
 *     ??$Enumerate@IUTILE_ITEM_DATA@@V_lambda_2e85b0fdb05f97768c949aca21873d26_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_2e85b0fdb05f97768c949aca21873d26_@@@Z @ 0x18012749C (--$Enumerate@IUTILE_ITEM_DATA@@V_lambda_2e85b0fdb05f97768c949aca21873d26_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e110ffa4bcb9a8efae4d127382aecf87_>(
        __int64 **a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // r8d
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  _DWORD *v8; // rdx

  v2 = 0;
  v4 = 0;
  v5 = **a1;
  v6 = *(_QWORD **)(v5 + 8);
  v7 = v6[1];
  if ( v7 != v6[3]
    || (v4 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
               *(_QWORD *)(v5 + 8),
               v7 + 1,
               0LL),
        v4 >= 0) )
  {
    v8 = (_DWORD *)(*v6 + 4 * v6[1]++);
    if ( v8 )
      *v8 = *a2;
  }
  **(_DWORD **)v5 = v4;
  LOBYTE(v2) = **(_DWORD **)v5 >= 0;
  return v2;
}
