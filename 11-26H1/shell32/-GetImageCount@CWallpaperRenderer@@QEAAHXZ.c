/*
 * XREFs of ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x180501208
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1805070E0 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18050B284 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperRenderer::GetImageCount(CWallpaperRenderer *this)
{
  _DWORD **v1; // rdx
  __int64 result; // rax
  _DWORD *v3; // rax

  v1 = (_DWORD **)*((_QWORD *)this + 2);
  result = 1LL;
  if ( v1 )
  {
    v3 = *v1;
    if ( *v1 )
      LODWORD(v3) = *v3;
    return (unsigned int)((_DWORD)v3 + 1);
  }
  return result;
}
