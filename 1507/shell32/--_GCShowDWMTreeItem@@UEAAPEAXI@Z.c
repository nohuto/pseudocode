/*
 * XREFs of ??_GCShowDWMTreeItem@@UEAAPEAXI@Z @ 0x180386A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CShowDWMTreeItem *__fastcall CShowDWMTreeItem::`scalar deleting destructor'(CShowDWMTreeItem *this, char a2)
{
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
