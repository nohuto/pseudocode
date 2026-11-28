/*
 * XREFs of ??1?$BaseElementProvider@VCSummaryGridTileProvider@@VCSummaryGridTileProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802DD0C4
 * Callers:
 *     ??_ECSummaryGridTileProvider@@UEAAPEAXI@Z @ 0x1802DD180 (--_ECSummaryGridTileProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::~BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &CSummaryGridTileProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CSummaryGridTileProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
