/*
 * XREFs of ??1?$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802ED3F8
 * Callers:
 *     ??_GCSummaryGridRootProvider@@UEAAPEAXI@Z @ 0x1802ED720 (--_GCSummaryGridRootProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CSummaryGridRootProvider,CSummaryGridRootProxy,DirectUI::ElementProvider>::~BaseElementProvider<CSummaryGridRootProvider,CSummaryGridRootProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &CSummaryGridRootProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CSummaryGridRootProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
