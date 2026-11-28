/*
 * XREFs of ??0CGridRootItemContainerProvider@@QEAA@XZ @ 0x180301E84
 * Callers:
 *     ?Create@?$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803022D0 (-Create@-$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@Direct.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridRootItemContainerProvider *__fastcall CGridRootItemContainerProvider::CGridRootItemContainerProvider(
        CGridRootItemContainerProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridRootItemContainerProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CGridRootItemContainerProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &CGridRootItemContainerProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridRootItemContainerProvider::`vftable';
  return this;
}
