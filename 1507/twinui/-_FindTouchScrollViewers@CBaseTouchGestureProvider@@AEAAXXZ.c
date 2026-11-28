/*
 * XREFs of ?_FindTouchScrollViewers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583314
 * Callers:
 *     ?_InitializeManipulationManager@CBaseTouchGestureProvider@@AEAAJXZ @ 0x1805833A8 (-_InitializeManipulationManager@CBaseTouchGestureProvider@@AEAAJXZ.c)
 *     ?_OnAttach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z @ 0x1805835D0 (-_OnAttach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall CBaseTouchGestureProvider::_FindTouchScrollViewers(CBaseTouchGestureProvider *this)
{
  _QWORD *v1; // rdi
  DirectUI::Element *i; // rcx
  __int64 v4; // rsi
  void *v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rdx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v9; // rbx

  v1 = (_QWORD *)((char *)this + 64);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 64);
  for ( i = (DirectUI::Element *)*((_QWORD *)this + 21); ; i = v9 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v9 = Parent;
    if ( !Parent )
      break;
    v4 = element_cast<DirectUI::TouchScrollViewer>((__int64)Parent);
    if ( v4 )
    {
      v6 = v1[1];
      if ( v6 != v1[3]
        || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)v1,
                  v6 + 1,
                  v5) >= 0 )
      {
        v7 = (__int64 *)(*v1 + 8 * v1[1]++);
        if ( v7 )
          *v7 = v4;
      }
    }
  }
}
