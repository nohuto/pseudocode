/*
 * XREFs of ??1CSlideshowWorker@@AEAA@XZ @ 0x180587A88
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180106820 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180587858 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 */

void __fastcall CSlideshowWorker::~CSlideshowWorker(CSlideshowWorker *this)
{
  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( *((_BYTE *)this + 608) )
    UpdateWallpaperTransition(1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 77));
  CSlideshowSettings::~CSlideshowSettings((CSlideshowWorker *)((char *)this + 16));
}
