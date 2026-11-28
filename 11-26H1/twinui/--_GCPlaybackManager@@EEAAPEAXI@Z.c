/*
 * XREFs of ??_GCPlaybackManager@@EEAAPEAXI@Z @ 0x1802C4BBC
 * Callers:
 *     ??_ECPlaybackManager@@GCI@EAAPEAXI@Z @ 0x1802C4B10 (--_ECPlaybackManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPlaybackManager@@EEAA@XZ @ 0x1802C48E4 (--1CPlaybackManager@@EEAA@XZ.c)
 */

CPlaybackManager *__fastcall CPlaybackManager::`scalar deleting destructor'(CPlaybackManager *this, char a2)
{
  CPlaybackManager::~CPlaybackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}
