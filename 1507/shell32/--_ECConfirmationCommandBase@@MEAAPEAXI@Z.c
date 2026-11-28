/*
 * XREFs of ??_ECConfirmationCommandBase@@MEAAPEAXI@Z @ 0x1803B0070
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CConfirmationCommandBase *__fastcall CConfirmationCommandBase::`vector deleting destructor'(
        CConfirmationCommandBase *this,
        char a2)
{
  *(_QWORD *)this = &CConfirmationCommandBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
