/*
 * XREFs of ??_GCNetFolderEnum@@EEAAPEAXI@Z @ 0x180301970
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNetFolderEnum@@EEAA@XZ @ 0x1803017F4 (--1CNetFolderEnum@@EEAA@XZ.c)
 */

CNetFolderEnum *__fastcall CNetFolderEnum::`scalar deleting destructor'(CNetFolderEnum *this, char a2)
{
  CNetFolderEnum::~CNetFolderEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
