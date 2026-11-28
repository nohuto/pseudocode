/*
 * XREFs of ?_DestroyLayerList@LayeredSubtreeState@@AEAAXPEAPEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x18058037C
 * Callers:
 *     ??1CGridTileElement@@UEAA@XZ @ 0x1803456C0 (--1CGridTileElement@@UEAA@XZ.c)
 *     ??1CGridListTileElement@@EEAA@XZ @ 0x1803586D0 (--1CGridListTileElement@@EEAA@XZ.c)
 *     ??1CZoomTileElement@@UEAA@XZ @ 0x18036255C (--1CZoomTileElement@@UEAA@XZ.c)
 *     ?Update@LayeredSubtreeState@@QEAAJXZ @ 0x1805802C0 (-Update@LayeredSubtreeState@@QEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 */

void __fastcall LayeredSubtreeState::_DestroyLayerList(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 i; // rdi
  _QWORD *v5; // rcx

  v2 = *a2;
  if ( *a2 )
  {
    for ( i = 0LL; i < v2[1]; ++i )
    {
      v5 = *(_QWORD **)(*v2 + 8 * i);
      if ( v5 )
        CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v5, 1);
    }
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v2);
    operator delete(v2);
    *a2 = 0LL;
  }
}
