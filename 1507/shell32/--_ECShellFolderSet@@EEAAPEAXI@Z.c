/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x1801E5D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x18005CFEC (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
