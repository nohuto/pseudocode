/*
 * XREFs of ?SetItems@CSubGroup@GridGrouping@@QEAAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@@Z @ 0x1802C4144
 * Callers:
 *     ?_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0620 (-_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ.c)
 *     ?_ReplaceItemsInSubGroup@CMFUSubGroupManager@GridGrouping@@AEBAJ_K0PEAVCSubGroup@2@@Z @ 0x1802C070C (-_ReplaceItemsInSubGroup@CMFUSubGroupManager@GridGrouping@@AEBAJ_K0PEAVCSubGroup@2@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall GridGrouping::CSubGroup::SetItems(_QWORD *a1, __int64 *a2)
{
  int v4; // r8d
  unsigned __int64 i; // rdi
  __int64 v6; // rdx
  __int64 v7; // r14
  _QWORD *v8; // rdx

  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)a1);
  v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         a1,
         a2[1]);
  if ( v4 >= 0 )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      v6 = a1[1];
      v4 = 0;
      v7 = *a2;
      if ( v6 == a1[3] )
      {
        v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               a1,
               v6 + 1);
        if ( v4 < 0 )
          continue;
      }
      v8 = (_QWORD *)(*a1 + 8 * a1[1]++);
      if ( v8 )
        *v8 = *(_QWORD *)(v7 + 8 * i);
    }
  }
  return (unsigned int)v4;
}
