/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18030FC80
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x18030FEF0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x18030FC5C (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
