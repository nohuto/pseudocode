/*
 * XREFs of ??_ECStandardEnum@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CStandardEnum@@UEAAKXZ
 * Callees:
 *     ??1CStandardEnum@@UEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CStandardEnum *__fastcall CStandardEnum::`vector deleting destructor'(CStandardEnum *this, char a2)
{
  CStandardEnum::~CStandardEnum(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
