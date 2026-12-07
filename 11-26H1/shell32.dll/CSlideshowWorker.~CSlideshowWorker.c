/*
 * XREFs of ??1CSlideshowWorker@@AEAA@XZ
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 * Callees:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z
 *     ??1CSlideshowSettings@@QEAA@XZ
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 */

void __fastcall CSlideshowWorker::~CSlideshowWorker(CSlideshowWorker *this)
{
  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( *((_BYTE *)this + 608) )
  {
    UpdateWallpaperTransition(1, 0LL);
  }
  CoTaskMemFree(*((LPVOID *)this + 77));
  CSlideshowSettings::~CSlideshowSettings((CSlideshowWorker *)((char *)this + 16));
}
