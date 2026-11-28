/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x1804AB9AC
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x1804AB8C0 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x1804AE370 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1804AB5DC (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
