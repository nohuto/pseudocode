/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x1800352C0
 * Callers:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800351F0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x180035250 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
