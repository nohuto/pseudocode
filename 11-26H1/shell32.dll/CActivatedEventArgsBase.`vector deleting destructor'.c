/*
 * XREFs of ??_ECActivatedEventArgsBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivatedEventArgsBase@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CActivatedEventArgsBase *__fastcall CActivatedEventArgsBase::`vector deleting destructor'(
        CActivatedEventArgsBase *this,
        char a2)
{
  CActivatedEventArgsBase::~CActivatedEventArgsBase(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
