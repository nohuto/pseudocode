/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z @ 0x18042BD3C
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z @ 0x180171280 (--_ECSharePointView@@GEI@EAAPEAXI@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18042C910 (-Release@CSharePointView@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x18042BC58 (--1CSharePointView@@EEAA@XZ.c)
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
