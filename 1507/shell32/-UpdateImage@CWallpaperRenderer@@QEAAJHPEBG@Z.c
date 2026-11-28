/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804B94A4
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804B644C (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804B92EC (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804B98E0 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804BC6A8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int a2, const unsigned __int16 *a3)
{
  HDPA *v4; // rcx
  int v7; // edi
  struct CMemoryCachedImage *Ptr; // rax

  *((_BYTE *)this + 64) = 0;
  v4 = (HDPA *)*((_QWORD *)this + 2);
  v7 = -2147467259;
  if ( v4 )
  {
    Ptr = (struct CMemoryCachedImage *)g_pfn_DPA_GetPtr(*v4, a2);
    v7 = CWallpaperRenderer::_ApplyStaticImage(this, Ptr, a3);
    if ( v7 >= 0 )
    {
      CWallpaperRenderer::SetLastUpdatedIndex(this, a2);
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
    }
  }
  return (unsigned int)v7;
}
