/*
 * XREFs of ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x1802EEF30
 * Callers:
 *     ??_ECTryHarderItem@@O7EAAPEAXI@Z @ 0x1802EEEE0 (--_ECTryHarderItem@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1801B3960 (--1CTryHarderItem@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTryHarderItem *__fastcall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
