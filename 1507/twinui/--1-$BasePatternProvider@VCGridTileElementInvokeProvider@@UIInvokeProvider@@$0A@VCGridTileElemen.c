/*
 * XREFs of ??1?$BasePatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@VCGridTileElementInvokeProxy@@@@UEAA@XZ @ 0x180356B40
 * Callers:
 *     ??_ECGridTileElementInvokeProvider@@UEAAPEAXI@Z @ 0x180356E00 (--_ECGridTileElementInvokeProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>::~BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CGridTileElementInvokeProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)a1 + 4) = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable';
  DllRelease();
  DirectUI::PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>::~PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>(a1);
}
