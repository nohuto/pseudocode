/*
 * XREFs of ??_ECWordWheel@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWordWheel@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CWordWheel *__fastcall CWordWheel::`vector deleting destructor'(CWordWheel *this, char a2)
{
  CWordWheel::~CWordWheel(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
