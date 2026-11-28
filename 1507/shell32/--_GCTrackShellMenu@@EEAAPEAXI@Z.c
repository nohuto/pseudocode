/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x180531890
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x180532220 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x18053179C (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
