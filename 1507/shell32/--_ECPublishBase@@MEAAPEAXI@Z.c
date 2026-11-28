/*
 * XREFs of ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18045A9C0
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x18045C2F0 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x18045A7BC (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishBase *__fastcall CPublishBase::`vector deleting destructor'(CPublishBase *this, char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
