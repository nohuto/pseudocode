/*
 * XREFs of ??1?$BasePatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07VCGridRootSelectionProxy@@@@UEAA@XZ @ 0x180301FFC
 * Callers:
 *     ??_GCGridRootSelectionProvider@@UEAAPEAXI@Z @ 0x1803021B0 (--_GCGridRootSelectionProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::~BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>(
        _QWORD *a1)
{
  *a1 = &BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &CGridRootSelectionProvider::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>::~PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>(a1);
}
