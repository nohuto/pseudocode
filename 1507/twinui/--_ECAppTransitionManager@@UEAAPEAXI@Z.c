/*
 * XREFs of ??_ECAppTransitionManager@@UEAAPEAXI@Z @ 0x180136218
 * Callers:
 *     ??_ECAppTransitionManager@@WBA@EAAPEAXI@Z @ 0x18014C070 (--_ECAppTransitionManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppTransitionManager@@UEAA@XZ @ 0x180136094 (--1CAppTransitionManager@@UEAA@XZ.c)
 */

CAppTransitionManager *__fastcall CAppTransitionManager::`vector deleting destructor'(
        CAppTransitionManager *this,
        char a2)
{
  CAppTransitionManager::~CAppTransitionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
