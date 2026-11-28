/*
 * XREFs of ?_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802FF050
 * Callers:
 *     ?AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@0HHUtagPOINT@@PEBUCRect@Geometry@@@Z @ 0x1802FD7F0 (-AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Direc.c)
 *     ?AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x1802FD970 (-AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z.c)
 *     ?AddMove@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z @ 0x1802FDB10 (-AddMove@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z.c)
 *     ?_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FF470 (-_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584 (--$HrNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI.c)
 *     ??$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVElement@DirectUI@@@Z @ 0x1802FCB88 (--$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVEle.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CElementAnimationGroup::_PrepareContainerElementForAnimation(
        CElementAnimationGroup *this,
        struct DirectUI::Element *a2)
{
  int v4; // ebx
  void (__fastcall ***v5)(_QWORD); // rax
  DirectUI::Element *v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 *v9; // rdx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (void (__fastcall ***)(_QWORD))element_interface_cast<IAnimatedContainerElement>((__int64)a2);
  if ( v5 )
  {
    (**v5)(v5);
    v4 = HrNew<CSafeElementPtr<DirectUI::Element>>(&v11);
    if ( v4 >= 0 )
    {
      v6 = a2;
      v7 = v11;
      v4 = CSafeElementPtr<DirectUI::Element>::Assign(v11, v6);
      if ( v4 >= 0 )
      {
        v4 = 0;
        v8 = *((_QWORD *)this + 19);
        if ( v8 != *((_QWORD *)this + 21)
          || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                     (char *)this + 144,
                     v8 + 1),
              v4 >= 0) )
        {
          v9 = (__int64 *)(*((_QWORD *)this + 18) + 8 * (*((_QWORD *)this + 19))++);
          if ( v9 )
            *v9 = v7;
        }
      }
    }
  }
  return (unsigned int)v4;
}
