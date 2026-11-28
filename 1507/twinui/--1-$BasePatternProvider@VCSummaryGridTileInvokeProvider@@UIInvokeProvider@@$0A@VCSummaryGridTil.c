/*
 * XREFs of ??1?$BasePatternProvider@VCSummaryGridTileInvokeProvider@@UIInvokeProvider@@$0A@VCSummaryGridTileInvokeProxy@@@@UEAA@XZ @ 0x180302DE8
 * Callers:
 *     ??_ECSummaryGridTileInvokeProvider@@UEAAPEAXI@Z @ 0x1803030B0 (--_ECSummaryGridTileInvokeProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::~BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>(
        _QWORD *a1)
{
  *a1 = &CSummaryGridTileInvokeProvider::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>::~PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>(a1);
}
