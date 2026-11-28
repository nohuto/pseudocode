/*
 * XREFs of ??1?$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x180345670
 * Callers:
 *     ??_G?$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x180345A40 (--_G-$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvider@Di.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::~BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
