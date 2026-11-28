/*
 * XREFs of ??_ECTileManager@@UEAAPEAXI@Z @ 0x1804E5370
 * Callers:
 *     ??_ECTileManager@@WBA@EAAPEAXI@Z @ 0x18015F710 (--_ECTileManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180012D0C (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 */

CTileManager *__fastcall CTileManager::`vector deleting destructor'(CTileManager *this, char a2)
{
  *((_DWORD *)this + 9) = -1073741823;
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
