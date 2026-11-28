/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x18043114C
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x1804310C0 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1804320B0 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x18043104C (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
