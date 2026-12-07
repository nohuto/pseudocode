/*
 * XREFs of ?GetImageCount@CWallpaperRenderer@@QEAAHXZ
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z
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
    {
      LODWORD(v3) = *v3;
    }
    return (unsigned int)((_DWORD)v3 + 1);
  }
  return result;
}
