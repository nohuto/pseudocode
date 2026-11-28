/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18002C070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18002BE9C (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CDetailsContainer::~CDetailsContainer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
