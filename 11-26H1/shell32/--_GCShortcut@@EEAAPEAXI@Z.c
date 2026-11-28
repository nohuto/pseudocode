/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z @ 0x1805547D0
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z @ 0x1805547C0 (--_ECShortcut@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x180554AE0 (-Release@CShortcut@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShortcut@@EEAA@XZ @ 0x18055475C (--1CShortcut@@EEAA@XZ.c)
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  CShortcut::~CShortcut(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
