/*
 * XREFs of ??_ECISFBand@@MEAAPEAXI@Z @ 0x180536930
 * Callers:
 *     ??_ECISFBand@@OBBI@EAAPEAXI@Z @ 0x180174DB0 (--_ECISFBand@@OBBI@EAAPEAXI@Z.c)
 *     ??_ECISFBand@@OHI@EAAPEAXI@Z @ 0x180174DC0 (--_ECISFBand@@OHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x1805367D4 (--1CISFBand@@MEAA@XZ.c)
 */

CISFBand *__fastcall CISFBand::`vector deleting destructor'(CISFBand *this, char a2)
{
  CISFBand::~CISFBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
