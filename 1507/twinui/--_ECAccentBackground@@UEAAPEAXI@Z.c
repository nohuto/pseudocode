/*
 * XREFs of ??_ECAccentBackground@@UEAAPEAXI@Z @ 0x180298530
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccentBackground@@UEAA@XZ @ 0x180298424 (--1CAccentBackground@@UEAA@XZ.c)
 */

CAccentBackground *__fastcall CAccentBackground::`vector deleting destructor'(CAccentBackground *this, char a2)
{
  CAccentBackground::~CAccentBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
