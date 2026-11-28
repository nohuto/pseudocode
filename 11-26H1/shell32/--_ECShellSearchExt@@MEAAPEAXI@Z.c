/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180462490
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x1804626F0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x180462454 (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
