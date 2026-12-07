/*
 * XREFs of ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 * Callers:
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ
 *     ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

void __fastcall CCrossSlideGestureProvider::_FindTouchScrollViewers(CCrossSlideGestureProvider *this)
{
  _QWORD *v1; // rdi
  __int64 i; // rcx
  __int64 v4; // rsi
  void *v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rdx
  __int64 Parent; // rax
  __int64 v9; // rbx

  v1 = (_QWORD *)((char *)this + 136);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 136);
  for ( i = *((_QWORD *)this + 35); ; i = v9 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v9 = Parent;
    if ( !Parent )
    {
      break;
    }
    v4 = element_cast<DirectUI::TouchScrollViewer>(Parent);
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
        {
          *v7 = v4;
        }
      }
    }
  }
}
