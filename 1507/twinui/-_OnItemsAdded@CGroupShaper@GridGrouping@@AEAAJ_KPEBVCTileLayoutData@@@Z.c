/*
 * XREFs of ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBB18
 * Callers:
 *     ?OnItemsAdded@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B9E10 (-OnItemsAdded@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBDE4 (-_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_OnItemsAdded(
        GridGrouping::CGroupShaper *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  unsigned __int64 v5; // rdx
  unsigned int *v6; // r8
  int v7; // ebx
  unsigned __int64 v8; // rsi
  int v10; // eax
  unsigned int *v11; // rcx
  unsigned int *v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]

  v5 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v7 = 0;
  v16 = 0LL;
  v8 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    while ( v7 >= 0 )
    {
      v7 = 0;
      if ( v5 != v16
        || (v10 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                    (__int64)&v13,
                    v5 + 1,
                    v6),
            v5 = v14,
            v7 = v10,
            v6 = v13,
            v10 >= 0) )
      {
        v14 = ++v5;
        v11 = &v6[v5 - 1];
        if ( v11 )
          *v11 = *(_DWORD *)a3;
      }
      ++v8;
      a3 = (const struct CTileLayoutData *)((char *)a3 + 56);
      if ( v8 >= a2 )
      {
        if ( v7 < 0 )
          break;
        goto LABEL_9;
      }
    }
  }
  else
  {
LABEL_9:
    v7 = GridGrouping::CGroupShaper::_OnItemsAdded(this, v5, v6);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v13);
  return (unsigned int)v7;
}
