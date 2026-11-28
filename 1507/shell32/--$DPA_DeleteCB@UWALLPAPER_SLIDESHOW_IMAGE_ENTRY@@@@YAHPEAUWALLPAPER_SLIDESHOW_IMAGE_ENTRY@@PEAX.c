/*
 * XREFs of ??$DPA_DeleteCB@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@YAHPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@PEAX@Z @ 0x1804B3F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>(void *p, void *pData)
{
  CZeroInitNew::operator delete(p);
  return 1LL;
}
