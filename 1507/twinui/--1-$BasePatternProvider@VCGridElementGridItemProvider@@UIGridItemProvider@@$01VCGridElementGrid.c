/*
 * XREFs of ??1?$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGridItemProxy@@@@UEAA@XZ @ 0x1803052F0
 * Callers:
 *     ??_G?$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGridItemProxy@@@@UEAAPEAXI@Z @ 0x180305390 (--_G-$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGri.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::~BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>(
        _QWORD *a1)
{
  *a1 = &BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>::~PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>(a1);
}
