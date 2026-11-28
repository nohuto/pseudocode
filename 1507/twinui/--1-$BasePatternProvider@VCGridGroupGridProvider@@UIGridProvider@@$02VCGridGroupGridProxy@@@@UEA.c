/*
 * XREFs of ??1?$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEAA@XZ @ 0x1803040E0
 * Callers:
 *     ??_GCGridGroupGridProvider@@UEAAPEAXI@Z @ 0x180304230 (--_GCGridGroupGridProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::~BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &CGridGroupGridProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)a1 + 4) = &BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vftable';
  DllRelease();
  DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::~PatternProvider<CGridGroupGridProvider,IGridProvider,3>(a1);
}
