/*
 * XREFs of ??_GGameBarWatchDog@@UEAAPEAXI@Z @ 0x1802004F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1GameBarWatchDog@@UEAA@XZ @ 0x180200480 (--1GameBarWatchDog@@UEAA@XZ.c)
 */

GameBarWatchDog *__fastcall GameBarWatchDog::`scalar deleting destructor'(GameBarWatchDog *this, char a2)
{
  GameBarWatchDog::~GameBarWatchDog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
