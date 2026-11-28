/*
 * XREFs of ??_ECDelegatingTransfer@@EEAAPEAXI@Z @ 0x180263720
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegatingTransfer@@EEAA@XZ @ 0x180263570 (--1CDelegatingTransfer@@EEAA@XZ.c)
 */

CDelegatingTransfer *__fastcall CDelegatingTransfer::`vector deleting destructor'(CDelegatingTransfer *this, char a2)
{
  CDelegatingTransfer::~CDelegatingTransfer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
