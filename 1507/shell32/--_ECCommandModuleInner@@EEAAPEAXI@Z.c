/*
 * XREFs of ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x180096C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180096B70 (--1CCommandModuleInner@@EEAA@XZ.c)
 */

CCommandModuleInner *__fastcall CCommandModuleInner::`vector deleting destructor'(CCommandModuleInner *this, char a2)
{
  CCommandModuleInner::~CCommandModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
