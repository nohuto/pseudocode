/*
 * XREFs of ?AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@0HHUtagPOINT@@PEBUCRect@Geometry@@@Z @ 0x1802FD7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018 (-SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGrou.c)
 *     ??_GDROP_PARAMS@CElementAnimationGroup@@QEAAPEAXI@Z @ 0x1802FD698 (--_GDROP_PARAMS@CElementAnimationGroup@@QEAAPEAXI@Z.c)
 *     ?Clone@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEBAJPEAPEAV12@@Z @ 0x1802FDE44 (-Clone@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@@.c)
 *     ?_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802FF050 (-_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::AddDrop(
        CElementAnimationGroup *this,
        DuiExtensions *a2,
        __int64 a3,
        __int64 a4,
        struct DirectUI::Element *a5,
        int a6,
        int a7,
        __int64 a8,
        struct DirectUI::Element *a9)
{
  _QWORD *v13; // rax
  void *v14; // rdx
  int v15; // ebx
  CElementAnimationGroup::DROP_PARAMS *v16; // rcx
  __int64 v18; // rsi
  struct DirectUI::Element *v19; // rsi
  struct DirectUI::Element *Parent; // rax
  const struct Geometry::CRect *v21; // r8
  struct CGridGroup *v22; // r9
  __int64 v23; // [rsp+40h] [rbp+8h] BYREF

  v13 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v13[1] = 0LL;
    LODWORD(v23) = 0;
    *v13 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
    v13[2] = 0LL;
    v13[3] = 0LL;
    *((_DWORD *)v13 + 10) = 0;
    *((_DWORD *)v13 + 11) = 0;
    HIDWORD(v23) = 0;
    v13[6] = (unsigned int)v23;
  }
  *((_QWORD *)this + 27) = v13;
  if ( !v13 )
  {
    v15 = -2147024882;
    goto LABEL_5;
  }
  v18 = 0LL;
  if ( a3 )
  {
    v15 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Clone(
            a3,
            &v23);
    if ( v15 < 0 )
      goto LABEL_5;
    v18 = v23;
  }
  CSafeElementPtr<DirectUI::Element>::Assign(*((_QWORD *)this + 27), a2);
  *(_QWORD *)(*((_QWORD *)this + 27) + 16LL) = v18;
  v19 = a5;
  *(_QWORD *)(*((_QWORD *)this + 27) + 24LL) = a4;
  *(_QWORD *)(*((_QWORD *)this + 27) + 32LL) = v19;
  *(_DWORD *)(*((_QWORD *)this + 27) + 40LL) = a6;
  *(_DWORD *)(*((_QWORD *)this + 27) + 44LL) = a7;
  *(_QWORD *)(*((_QWORD *)this + 27) + 48LL) = a8;
  Parent = DirectUI::Element::GetParent(a2);
  v15 = CElementAnimationGroup::_PrepareContainerElementForAnimation(this, Parent);
  if ( v15 < 0 || (v15 = CElementAnimationGroup::_PrepareContainerElementForAnimation(this, v19), v15 < 0) )
  {
LABEL_5:
    v16 = (CElementAnimationGroup::DROP_PARAMS *)*((_QWORD *)this + 27);
    if ( v16 )
    {
      CElementAnimationGroup::DROP_PARAMS::`scalar deleting destructor'(v16, v14);
      *((_QWORD *)this + 27) = 0LL;
    }
    return (unsigned int)v15;
  }
  if ( a9 )
    DuiExtensions::SetElementBoundsCells(a2, (const struct tagRECT *)a9, v21, v22);
  return (unsigned int)v15;
}
