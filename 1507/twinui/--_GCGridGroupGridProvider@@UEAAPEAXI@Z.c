/*
 * XREFs of ??_GCGridGroupGridProvider@@UEAAPEAXI@Z @ 0x180304230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEAA@XZ @ 0x1803040E0 (--1-$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEA.c)
 */

CGridGroupGridProvider *__fastcall CGridGroupGridProvider::`scalar deleting destructor'(
        CGridGroupGridProvider *this,
        char a2)
{
  BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::~BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
