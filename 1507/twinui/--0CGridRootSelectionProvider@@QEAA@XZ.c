/*
 * XREFs of ??0CGridRootSelectionProvider@@QEAA@XZ @ 0x180301F00
 * Callers:
 *     ?Create@?$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180302360 (-Create@-$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@SAJPEA.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridRootSelectionProvider *__fastcall CGridRootSelectionProvider::CGridRootSelectionProvider(
        CGridRootSelectionProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridRootSelectionProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridRootSelectionProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridRootSelectionProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridRootSelectionProvider::`vftable';
  return this;
}
