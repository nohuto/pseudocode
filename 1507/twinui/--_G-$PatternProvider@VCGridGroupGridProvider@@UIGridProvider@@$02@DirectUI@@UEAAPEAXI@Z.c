/*
 * XREFs of ??_G?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAAPEAXI@Z @ 0x180302FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAA@XZ @ 0x180302E70 (--1-$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAA@XZ.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::`scalar deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::~PatternProvider<CGridGroupGridProvider,IGridProvider,3>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
