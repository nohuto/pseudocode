/*
 * XREFs of ?_ReplaceItemsInSubGroup@CMFUSubGroupManager@GridGrouping@@AEBAJ_K0PEAVCSubGroup@2@@Z @ 0x1802C070C
 * Callers:
 *     ?_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0620 (-_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetItems@CSubGroup@GridGrouping@@QEAAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@@Z @ 0x1802C4144 (-SetItems@CSubGroup@GridGrouping@@QEAAJAEBV-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::_ReplaceItemsInSubGroup(
        GridGrouping::CMFUSubGroupManager *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        struct GridGrouping::CSubGroup *a4)
{
  int v4; // ebx
  __int64 v5; // r10
  __int64 v10; // rsi
  int v11; // eax
  _QWORD *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+38h] [rbp-8h]

  v4 = 0;
  v5 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  do
  {
    if ( a2 > a3 )
      break;
    v10 = *((_QWORD *)this + 11);
    v4 = 0;
    if ( v5 == v17 )
    {
      v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              &v14,
              v5 + 1);
      v5 = v15;
      v4 = v11;
      if ( v11 < 0 )
        continue;
    }
    v15 = ++v5;
    v12 = (_QWORD *)(v14 - 8 + 8 * v5);
    if ( v12 )
      *v12 = *(_QWORD *)(v10 + 8 * a2);
    ++a2;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    v4 = GridGrouping::CSubGroup::SetItems(a4, &v14);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v14);
  return (unsigned int)v4;
}
