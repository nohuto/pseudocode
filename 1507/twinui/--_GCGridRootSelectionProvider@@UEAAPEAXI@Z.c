/*
 * XREFs of ??_GCGridRootSelectionProvider@@UEAAPEAXI@Z @ 0x1803021B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07VCGridRootSelectionProxy@@@@UEAA@XZ @ 0x180301FFC (--1-$BasePatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07VCGridRootSelectio.c)
 */

CGridRootSelectionProvider *__fastcall CGridRootSelectionProvider::`scalar deleting destructor'(
        CGridRootSelectionProvider *this,
        char a2)
{
  BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::~BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
