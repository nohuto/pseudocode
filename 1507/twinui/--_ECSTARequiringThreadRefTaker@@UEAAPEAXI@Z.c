/*
 * XREFs of ??_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z @ 0x1801C8C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180012D0C (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 */

CSTARequiringThreadRefTaker *__fastcall CSTARequiringThreadRefTaker::`vector deleting destructor'(
        CSTARequiringThreadRefTaker *this,
        char a2)
{
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
