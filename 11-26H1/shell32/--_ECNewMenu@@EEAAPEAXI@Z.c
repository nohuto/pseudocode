/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z @ 0x18004ABA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewMenu@@EEAA@XZ @ 0x18004ABE8 (--1CNewMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
