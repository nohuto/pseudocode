/*
 * XREFs of ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804B85CC
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804B4950 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1804B8B10 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::GetImageForMonitor(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  HDPA *v3; // r9
  __int64 result; // rax
  int v7; // ecx
  CTranscodedImage *Ptr; // rax
  __int64 v9; // rdi

  v3 = (HDPA *)*((_QWORD *)this + 2);
  result = 2147500037LL;
  if ( !v3
    || a2 < 0
    || (!*v3 ? (v7 = 0) : (v7 = *(_DWORD *)*v3),
        a2 >= v7
     || (Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*v3, a2),
         result = CTranscodedImage::GetPath(Ptr, a3, 0x104u),
         (int)result < 0)
     || !*a3) )
  {
    v9 = *((_QWORD *)this + 1);
    if ( v9 )
      return (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v9 + 32LL))(v9, a3, 260LL);
  }
  return result;
}
