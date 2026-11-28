/*
 * XREFs of ??_GCPlaybackManager@@EEAAPEAXI@Z @ 0x1801078F0
 * Callers:
 *     ??_ECPlaybackManager@@GCA@EAAPEAXI@Z @ 0x18015CA60 (--_ECPlaybackManager@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPlaybackManager@@EEAA@XZ @ 0x180107824 (--1CPlaybackManager@@EEAA@XZ.c)
 */

CPlaybackManager *__fastcall CPlaybackManager::`scalar deleting destructor'(CPlaybackManager *this, char a2)
{
  CPlaybackManager::~CPlaybackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
