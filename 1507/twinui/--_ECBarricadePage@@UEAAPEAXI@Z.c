/*
 * XREFs of ??_ECBarricadePage@@UEAAPEAXI@Z @ 0x1803D8F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBarricadePage@@UEAA@XZ @ 0x1803E11B0 (--1CBarricadePage@@UEAA@XZ.c)
 */

CBarricadePage *__fastcall CBarricadePage::`vector deleting destructor'(CBarricadePage *this, char a2)
{
  CBarricadePage::~CBarricadePage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
