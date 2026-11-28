/*
 * XREFs of ?ViewVirtualDesktopChanged@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIApplicationView@@@Z @ 0x180382220
 * Callers:
 *     <none>
 * Callees:
 *     ?_MaybeDoUpdates@VirtualDesktopThumbnailWindowFilter@@AEAAXXZ @ 0x1803822B8 (-_MaybeDoUpdates@VirtualDesktopThumbnailWindowFilter@@AEAAXXZ.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter::ViewVirtualDesktopChanged(
        VirtualDesktopThumbnailWindowFilter *this,
        struct IApplicationView *a2)
{
  *((_BYTE *)this + 44) = 1;
  VirtualDesktopThumbnailWindowFilter::_MaybeDoUpdates((VirtualDesktopThumbnailWindowFilter *)((char *)this - 8));
  return 0LL;
}
