/*
 * XREFs of ??_GCItemLayoutResolver@@UEAAPEAXI@Z @ 0x1805C6790
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemLayoutResolver@@UEAA@XZ @ 0x1805C63CC (--1CItemLayoutResolver@@UEAA@XZ.c)
 */

CItemLayoutResolver *__fastcall CItemLayoutResolver::`scalar deleting destructor'(CItemLayoutResolver *this, char a2)
{
  CItemLayoutResolver::~CItemLayoutResolver(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
