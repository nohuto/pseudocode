/*
 * XREFs of ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x18050DCE0
 * Callers:
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x18050E040 (-Release@CStandardEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStandardEnum@@UEAA@XZ @ 0x18050DC48 (--1CStandardEnum@@UEAA@XZ.c)
 */

CStandardEnum *__fastcall CStandardEnum::`vector deleting destructor'(CStandardEnum *this, char a2)
{
  CStandardEnum::~CStandardEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
