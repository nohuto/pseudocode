/*
 * XREFs of ??_ECCopyMoveToItem@@UEAAPEAXI@Z @ 0x1804E25F0
 * Callers:
 *     ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x1804E3F20 (-Release@CCopyMoveToItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCopyMoveToItem@@UEAA@XZ @ 0x1804E22A0 (--1CCopyMoveToItem@@UEAA@XZ.c)
 */

CCopyMoveToItem *__fastcall CCopyMoveToItem::`vector deleting destructor'(CCopyMoveToItem *this, char a2)
{
  CCopyMoveToItem::~CCopyMoveToItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
