/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18055D3B0
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18055DCB0 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x18055D2E4 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
