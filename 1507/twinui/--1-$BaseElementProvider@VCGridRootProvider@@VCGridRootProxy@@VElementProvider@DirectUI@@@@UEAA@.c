/*
 * XREFs of ??1?$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802DC24C
 * Callers:
 *     ??_E?$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x1802DC2F0 (--_E-$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAA.c)
 *     ??_GCGridRootProvider@@UEAAPEAXI@Z @ 0x1802DC330 (--_GCGridRootProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::~BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
