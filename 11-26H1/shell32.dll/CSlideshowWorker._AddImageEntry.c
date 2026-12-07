/*
 * XREFs of ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 * Callees:
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

char __fastcall CSlideshowWorker::_AddImageEntry(
        CSlideshowWorker *this,
        unsigned __int16 *a2,
        struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *a3)
{
  char v5; // bl
  struct tagSIZE v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v5 = 0;
  if ( CSlideshowWorker::_GetImageDimensions(this, (char *)a2, &v7) )
  {
    *(struct tagSIZE *)a3 = v7;
    return (int)StringCchCopyW((unsigned __int16 *)a3 + 5, 0x104uLL, a2) >= 0;
  }
  return v5;
}
