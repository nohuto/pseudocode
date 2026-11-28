/*
 * XREFs of ?Release@CTrackShellMenu@@UEAAKXZ @ 0x180532220
 * Callers:
 *     ?Release@CTrackShellMenu@@W7EAAKXZ @ 0x180174870 (-Release@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBA@EAAKXZ @ 0x180174880 (-Release@CTrackShellMenu@@WBA@EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBI@EAAKXZ @ 0x180174890 (-Release@CTrackShellMenu@@WBI@EAAKXZ.c)
 *     CTrackShellMenu_CreateInstance @ 0x1805328A0 (CTrackShellMenu_CreateInstance.c)
 * Callees:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x180531890 (--_GCTrackShellMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::Release(CTrackShellMenu *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 16);
  if ( (int)result <= 0 )
  {
    CTrackShellMenu::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
