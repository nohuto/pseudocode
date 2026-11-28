/*
 * XREFs of ??1?$BaseElementProvider@VCSubGroupLabelElementProvider@@VCSubGroupLabelElementProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802EC518
 * Callers:
 *     ??_GCSubGroupLabelElementProvider@@UEAAPEAXI@Z @ 0x1802EC570 (--_GCSubGroupLabelElementProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>::~BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>(
        DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = &CSubGroupLabelElementProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)a1 + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)a1 + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllRelease();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
