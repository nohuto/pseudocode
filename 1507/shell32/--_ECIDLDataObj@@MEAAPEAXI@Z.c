/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180015660
 * Callers:
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x180015990 (-Release@CIDLDataObj@@UEAAKXZ.c)
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x1800155A0 (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
