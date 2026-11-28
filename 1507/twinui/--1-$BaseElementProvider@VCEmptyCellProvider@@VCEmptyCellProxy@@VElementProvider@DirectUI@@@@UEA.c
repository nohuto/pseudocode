/*
 * XREFs of ??1?$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x18030404C
 * Callers:
 *     ??_E?$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x1803041B0 (--_E-$BaseElementProvider@VCEmptyCellProvider@@VCEmptyCellProxy@@VElementProvider@DirectUI@@@@UE.c)
 *     ??_GCEmptyCellProvider@@UEAAPEAXI@Z @ 0x180304270 (--_GCEmptyCellProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::~BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
