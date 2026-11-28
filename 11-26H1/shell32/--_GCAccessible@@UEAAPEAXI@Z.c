/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x1805619E0
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805620B0 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x1805618F4 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
