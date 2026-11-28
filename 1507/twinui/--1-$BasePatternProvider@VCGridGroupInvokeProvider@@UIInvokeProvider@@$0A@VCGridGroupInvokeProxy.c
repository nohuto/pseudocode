/*
 * XREFs of ??1?$BasePatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@VCGridGroupInvokeProxy@@@@UEAA@XZ @ 0x180304124
 * Callers:
 *     ??_GCGridGroupInvokeProvider@@UEAAPEAXI@Z @ 0x1803042C0 (--_GCGridGroupInvokeProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>::~BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CGridGroupInvokeProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)a1 + 4) = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable';
  DllRelease();
  DirectUI::PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>::~PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>(a1);
}
