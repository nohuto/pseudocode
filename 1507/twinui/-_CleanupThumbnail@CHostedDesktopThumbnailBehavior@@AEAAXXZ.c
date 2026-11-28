/*
 * XREFs of ?_CleanupThumbnail@CHostedDesktopThumbnailBehavior@@AEAAXXZ @ 0x180455AC0
 * Callers:
 *     ??_ECHostedDesktopThumbnailBehavior@@UEAAPEAXI@Z @ 0x1804540C0 (--_ECHostedDesktopThumbnailBehavior@@UEAAPEAXI@Z.c)
 *     ?OnUnHosted@CHostedDesktopThumbnailBehavior@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180455A10 (-OnUnHosted@CHostedDesktopThumbnailBehavior@@UEAAJPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHostedDesktopThumbnailBehavior::_CleanupThumbnail(CHostedDesktopThumbnailBehavior *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DwmUnregisterThumbnail(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *((_BYTE *)this + 52) )
  {
    UpdateWallpaperTransition(13LL);
    *((_BYTE *)this + 52) = 0;
  }
}
