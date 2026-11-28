/*
 * XREFs of ?AddItem@DUIFlipView@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1804E9068
 * Callers:
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_UpdateViewportSize@DUIFlipView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804EA884 (-_UpdateViewportSize@DUIFlipView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DUIFlipView::AddItem(DUIFlipView *this, struct DirectUI::Element *a2)
{
  int v4; // edx
  void *v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // r8

  if ( *((_BYTE *)this + 208) )
  {
    return (unsigned int)-2147418113;
  }
  else if ( (int)DirectUI::Element::GetWidth(a2) <= 0 || (int)DirectUI::Element::GetHeight(a2) <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    DUIFlipView::_UpdateViewportSize(this, a2);
    v6 = (_QWORD *)((char *)this + 224);
    v4 = 0;
    v7 = v6[1];
    if ( v7 != v6[3]
      || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)v6,
                 v7 + 1,
                 v5),
          v4 >= 0) )
    {
      v8 = (_QWORD *)(*v6 + 8 * v6[1]++);
      if ( v8 )
        *v8 = a2;
    }
  }
  return (unsigned int)v4;
}
