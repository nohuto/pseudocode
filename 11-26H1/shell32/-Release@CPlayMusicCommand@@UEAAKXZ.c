/*
 * XREFs of ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x180304B70
 * Callers:
 *     ?Release@CPlayMusicCommand@@WBA@EAAKXZ @ 0x180304BA0 (-Release@CPlayMusicCommand@@WBA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WBI@EAAKXZ @ 0x180304BB0 (-Release@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCA@EAAKXZ @ 0x180304BC0 (-Release@CPlayMusicCommand@@WCA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCI@EAAKXZ @ 0x180304BD0 (-Release@CPlayMusicCommand@@WCI@EAAKXZ.c)
 *     CPlayMusicCommand_CreateInstance @ 0x18030C9A0 (CPlayMusicCommand_CreateInstance.c)
 * Callees:
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802FE550 (--_GCCommandButtonSite@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::Release(CPlayMusicCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CCommandButtonSite::`scalar deleting destructor'(this, 1);
  return v1;
}
