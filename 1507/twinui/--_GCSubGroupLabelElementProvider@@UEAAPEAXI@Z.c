/*
 * XREFs of ??_GCSubGroupLabelElementProvider@@UEAAPEAXI@Z @ 0x1802EC570
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCSubGroupLabelElementProvider@@VCSubGroupLabelElementProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802EC518 (--1-$BaseElementProvider@VCSubGroupLabelElementProvider@@VCSubGroupLabelElementProxy@@VElementPr.c)
 */

CSubGroupLabelElementProvider *__fastcall CSubGroupLabelElementProvider::`scalar deleting destructor'(
        CSubGroupLabelElementProvider *this,
        char a2)
{
  BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>::~BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
