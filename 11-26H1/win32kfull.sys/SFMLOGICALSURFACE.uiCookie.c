/*
 * XREFs of ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?GetSoSurfaceData@SFMLOGICALSURFACE@@QEAAJPEAUtagDWMSURFACEDATA@@@Z
 *     ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 *     ?SignalOnDirty@SFMLOGICALSURFACE@@QEAAJH@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?vSpDwmFlushSpriteClipRgnChange@@YAXPEAVSFMLOGICALSURFACE@@@Z
 *     GreNotifyDirtySprite
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SFMLOGICALSURFACE::uiCookie(SFMLOGICALSURFACE *this)
{
  __int64 v1; // rdx
  unsigned __int64 result; // rax

  v1 = *((_QWORD *)this + 23);
  result = 0LL;
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 8);
  }
  return result;
}
