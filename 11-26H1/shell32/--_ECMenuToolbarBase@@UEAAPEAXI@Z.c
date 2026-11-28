/*
 * XREFs of ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x180564DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x180564D74 (--1CMenuToolbarBase@@UEAA@XZ.c)
 */

CMenuToolbarBase *__fastcall CMenuToolbarBase::`vector deleting destructor'(CMenuToolbarBase *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
