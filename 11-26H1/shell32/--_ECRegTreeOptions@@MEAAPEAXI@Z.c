/*
 * XREFs of ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x180462C74
 * Callers:
 *     ??_ECRegTreeOptions@@O7EAAPEAXI@Z @ 0x180462C30 (--_ECRegTreeOptions@@O7EAAPEAXI@Z.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180463900 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRegTreeOptions@@MEAA@XZ @ 0x180462B40 (--1CRegTreeOptions@@MEAA@XZ.c)
 */

CRegTreeOptions *__fastcall CRegTreeOptions::`vector deleting destructor'(CRegTreeOptions *this, char a2)
{
  CRegTreeOptions::~CRegTreeOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
