/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x18037C6A0
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x18016CF60 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x18037D490 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x18037C5AC (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
