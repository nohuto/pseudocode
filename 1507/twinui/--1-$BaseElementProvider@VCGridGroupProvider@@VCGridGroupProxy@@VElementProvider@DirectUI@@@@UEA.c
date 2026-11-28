/*
 * XREFs of ??1?$BaseElementProvider@VCGridGroupProvider@@VCGridGroupProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802E585C
 * Callers:
 *     ??_G?$BaseElementProvider@VCGridGroupProvider@@VCGridGroupProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x1802E5E80 (--_G-$BaseElementProvider@VCGridGroupProvider@@VCGridGroupProxy@@VElementProvider@DirectUI@@@@UE.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::~BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &CGridGroupProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CGridGroupProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
