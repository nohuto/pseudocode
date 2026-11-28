/*
 * XREFs of ??_G?$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScrollItemProxy@@@@UEAAPEAXI@Z @ 0x180304300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScrollItemProxy@@@@UEAA@XZ @ 0x180304168 (--1-$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScro.c)
 */

DirectUI::RefcountBase *__fastcall BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>::`scalar deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>::~BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
