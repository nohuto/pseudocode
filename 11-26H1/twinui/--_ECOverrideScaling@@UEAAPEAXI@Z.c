/*
 * XREFs of ??_ECOverrideScaling@@UEAAPEAXI@Z @ 0x1802807A0
 * Callers:
 *     ??_ECOverrideScaling@@WCI@EAAPEAXI@Z @ 0x180280790 (--_ECOverrideScaling@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1COverrideScaling@@UEAA@XZ @ 0x1802806EC (--1COverrideScaling@@UEAA@XZ.c)
 */

COverrideScaling *__fastcall COverrideScaling::`vector deleting destructor'(COverrideScaling *this, char a2)
{
  COverrideScaling::~COverrideScaling(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
