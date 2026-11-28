/*
 * XREFs of ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180587338
 * Callers:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18058483C (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180585CA4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ??_GCWallpaperCollection@@AEAAPEAXI@Z @ 0x180586B74 (--_GCWallpaperCollection@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CWallpaperCollection::Release(CWallpaperCollection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CWallpaperCollection::`scalar deleting destructor'((void **)this);
  return v1;
}
