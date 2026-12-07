/*
 * XREFs of ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z
 * Callees:
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CActiveDesktop::GetWallpaper(
        CActiveDesktop *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned int v4; // r10d
  const unsigned __int16 *v5; // r9

  v4 = -2147024809;
  if ( a2 && (_DWORD)a3 )
  {
    *a2 = 0;
    if ( !a4 )
    {
      return (unsigned int)StringCchCopyW(a2, (unsigned int)a3, (unsigned __int16 *)this + 22);
    }
    v5 = (const unsigned __int16 *)(unsigned int)(a4 - 1);
    if ( !(_DWORD)v5 )
    {
      return (unsigned int)StringCchCopyW(a2, (unsigned int)a3, (unsigned __int16 *)this + 22);
    }
    if ( (_DWORD)v5 == 1 )
    {
      return (unsigned int)CActiveDesktop::_GetWallpaperPath(this, (HKEY)a2, a3, v5, a2, (unsigned int)a3);
    }
  }
  return v4;
}
