/*
 * XREFs of ?_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FF30
 * Callers:
 *     ?OnWindowMoved@CWallpaperBackground@@UEAAXPEBUtagRECT@@@Z @ 0x18029FA30 (-OnWindowMoved@CWallpaperBackground@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?RuntimeClassInitialize@CWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029FAF0 (-RuntimeClassInitialize@CWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@PEBUMOTI.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InsertOpacityLayer@CWallpaperBackground@@AEAAJXZ @ 0x18029FCF4 (-_InsertOpacityLayer@CWallpaperBackground@@AEAAJXZ.c)
 *     ?_InsertThumbnailVisual@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FDF4 (-_InsertThumbnailVisual@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 *     ?_UpdateOpacity@CWallpaperBackground@@AEAAJM@Z @ 0x1802A007C (-_UpdateOpacity@CWallpaperBackground@@AEAAJM@Z.c)
 */

__int64 __fastcall CWallpaperBackground::_RebuildScene(CWallpaperBackground *this, const struct tagRECT *a2)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    DwmUnregisterThumbnail(v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 144LL))(*((_QWORD *)this + 7));
  if ( (int)result >= 0 )
  {
    *((float *)this + 4) = (float)(a2->right - a2->left);
    *((float *)this + 5) = (float)(a2->bottom - a2->top);
    result = CWallpaperBackground::_InsertThumbnailVisual(this, a2);
    if ( (int)result >= 0 )
    {
      result = CWallpaperBackground::_InsertOpacityLayer(this);
      if ( (int)result >= 0 )
        return CWallpaperBackground::_UpdateOpacity(this, 0.0);
    }
  }
  return result;
}
