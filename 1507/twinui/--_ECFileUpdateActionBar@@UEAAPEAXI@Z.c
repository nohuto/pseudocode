/*
 * XREFs of ??_ECFileUpdateActionBar@@UEAAPEAXI@Z @ 0x1804136A0
 * Callers:
 *     ??_ECFileUpdateActionBar@@WBA@EAAPEAXI@Z @ 0x18015B4C0 (--_ECFileUpdateActionBar@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileUpdateActionBar@@UEAA@XZ @ 0x180411DB0 (--1CFileUpdateActionBar@@UEAA@XZ.c)
 */

CFileUpdateActionBar *__fastcall CFileUpdateActionBar::`vector deleting destructor'(
        CFileUpdateActionBar *this,
        char a2)
{
  CFileUpdateActionBar::~CFileUpdateActionBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
