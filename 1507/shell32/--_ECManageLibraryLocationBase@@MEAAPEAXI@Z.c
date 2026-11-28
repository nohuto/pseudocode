/*
 * XREFs of ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z @ 0x1803ED3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x1803ED278 (--1CManageLibraryLocationBase@@MEAA@XZ.c)
 */

CManageLibraryLocationBase *__fastcall CManageLibraryLocationBase::`vector deleting destructor'(
        CManageLibraryLocationBase *this,
        char a2)
{
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
