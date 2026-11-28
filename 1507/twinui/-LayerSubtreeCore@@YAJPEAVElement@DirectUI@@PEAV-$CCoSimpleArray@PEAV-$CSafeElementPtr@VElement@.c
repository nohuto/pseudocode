/*
 * XREFs of ?LayerSubtreeCore@@YAJPEAVElement@DirectUI@@PEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x180580128
 * Callers:
 *     ?_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FFF38 (-_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 *     ?OnHosted@CZoomTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180362980 (-OnHosted@CZoomTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?LayerSubtreeCore@@YAJPEAVElement@DirectUI@@PEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x180580128 (-LayerSubtreeCore@@YAJPEAVElement@DirectUI@@PEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElement@.c)
 *     ?Update@LayeredSubtreeState@@QEAAJXZ @ 0x1805802C0 (-Update@LayeredSubtreeState@@QEAAJXZ.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?LayerSubtreeCore@@YAJPEAVElement@DirectUI@@PEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x180580128 (-LayerSubtreeCore@@YAJPEAVElement@DirectUI@@PEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElement@.c)
 */

__int64 __fastcall LayerSubtreeCore(DirectUI::Element *a1, _QWORD *a2)
{
  int v4; // edi
  struct HGADGET__ *DisplayNode; // rax
  __int64 Children; // rbx
  __int64 v7; // rbp
  __int64 v8; // rcx
  int v9; // eax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  void *v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  struct HGADGET__ *v15; // rax
  DirectUI::Value *v17; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  if ( (GetGadgetFlags(DisplayNode) & 1) != 0 )
  {
    v17 = 0LL;
    Children = DirectUI::Element::GetChildren(a1, &v17);
    if ( Children )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v8 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        v9 = LayerSubtreeCore(*(_QWORD *)(v8 + 8 * v7), a2);
        v7 = (unsigned int)(v7 + 1);
        v4 = v9;
      }
      while ( v9 >= 0 );
    }
    CValuePtr::Release(&v17);
  }
  else if ( a2 )
  {
    v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v10[1] = 0LL;
      *v10 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v4 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)v11, a1);
      if ( v4 < 0 )
        goto LABEL_22;
      v13 = a2[1];
      v4 = 0;
      if ( v13 != a2[3]
        || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)a2,
                   v13 + 1,
                   v12),
            v4 >= 0) )
      {
        v14 = (_QWORD *)(*a2 + 8 * a2[1]++);
        if ( v14 )
          *v14 = v11;
      }
      if ( v4 < 0 )
LABEL_22:
        CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v11, 1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    v15 = DirectUI::Element::GetDisplayNode(a1);
    AddLayeredRef(v15);
  }
  return (unsigned int)v4;
}
