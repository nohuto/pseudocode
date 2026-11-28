/*
 * XREFs of ??_ECBackStackMusicPlayActivationInfo@@EEAAPEAXI@Z @ 0x1801FA990
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1801FA2D0 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 */

CBackStackMusicPlayActivationInfo *__fastcall CBackStackMusicPlayActivationInfo::`vector deleting destructor'(
        CBackStackMusicPlayActivationInfo *this,
        char a2)
{
  CBackStackMusicPlayActivationInfo::~CBackStackMusicPlayActivationInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
