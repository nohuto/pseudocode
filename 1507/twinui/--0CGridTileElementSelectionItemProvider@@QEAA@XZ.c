/*
 * XREFs of ??0CGridTileElementSelectionItemProvider@@QEAA@XZ @ 0x180356A80
 * Callers:
 *     ?Create@?$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180357210 (-Create@-$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@D.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridTileElementSelectionItemProvider *__fastcall CGridTileElementSelectionItemProvider::CGridTileElementSelectionItemProvider(
        CGridTileElementSelectionItemProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridTileElementSelectionItemProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridTileElementSelectionItemProvider::`vftable';
  return this;
}
