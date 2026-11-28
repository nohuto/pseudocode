/*
 * XREFs of ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x18001F570
 * Callers:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x18001F460 (-Release@CCommandStateBase@@UEAAKXZ.c)
 * Callees:
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18001F4C0 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSyncCommandState *__fastcall CSyncCommandState::`scalar deleting destructor'(CSyncCommandState *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
