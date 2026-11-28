/*
 * XREFs of ??_G?$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGridItemProxy@@@@UEAAPEAXI@Z @ 0x180305390
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGridItemProxy@@@@UEAA@XZ @ 0x1803052F0 (--1-$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGrid.c)
 */

_QWORD *__fastcall BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::~BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
