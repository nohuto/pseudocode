/*
 * XREFs of ??_ECOplockProvider@@EEAAPEAXI@Z @ 0x18050FA30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COplockProvider@@EEAA@XZ @ 0x18050F9D4 (--1COplockProvider@@EEAA@XZ.c)
 */

COplockProvider *__fastcall COplockProvider::`vector deleting destructor'(COplockProvider *this, char a2)
{
  COplockProvider::~COplockProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
