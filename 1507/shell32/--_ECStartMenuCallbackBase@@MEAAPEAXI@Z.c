/*
 * XREFs of ??_ECStartMenuCallbackBase@@MEAAPEAXI@Z @ 0x18049A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStartMenuCallbackBase@@MEAA@XZ @ 0x18049A808 (--1CStartMenuCallbackBase@@MEAA@XZ.c)
 */

CStartMenuCallbackBase *__fastcall CStartMenuCallbackBase::`vector deleting destructor'(
        CStartMenuCallbackBase *this,
        char a2)
{
  CStartMenuCallbackBase::~CStartMenuCallbackBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
