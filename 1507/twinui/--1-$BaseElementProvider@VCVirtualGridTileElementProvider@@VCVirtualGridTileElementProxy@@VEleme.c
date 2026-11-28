/*
 * XREFs of ??1?$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x18030566C
 * Callers:
 *     ??1CVirtualGridTileElementProvider@@UEAA@XZ @ 0x1803056BC (--1CVirtualGridTileElementProvider@@UEAA@XZ.c)
 *     ??_E?$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileElementProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x180305760 (--_E-$BaseElementProvider@VCVirtualGridTileElementProvider@@VCVirtualGridTileElementProxy@@VElem.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>::~BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
