/*
 * XREFs of ??_ECFullScreenManager@@UEAAPEAXI@Z @ 0x1801074AC
 * Callers:
 *     ??_ECFullScreenManager@@WBA@EAAPEAXI@Z @ 0x1801519C0 (--_ECFullScreenManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFullScreenManager@@UEAA@XZ @ 0x180107418 (--1CFullScreenManager@@UEAA@XZ.c)
 */

CFullScreenManager *__fastcall CFullScreenManager::`vector deleting destructor'(CFullScreenManager *this, char a2)
{
  CFullScreenManager::~CFullScreenManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
