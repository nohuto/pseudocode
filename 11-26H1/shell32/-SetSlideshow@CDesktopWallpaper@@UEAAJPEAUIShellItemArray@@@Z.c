/*
 * XREFs of ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x180508D10
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18050A39C (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1800E7C00 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801C9C78 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180509CF0 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180589C50 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshow(CDesktopWallpaper *this, struct IShellItemArray *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  struct CFileSource **v6; // rbx

  if ( *((_BYTE *)this + 690) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    return 1;
  }
  else
  {
    v4 = -2147024882;
    if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 32)) )
    {
      v5 = *((_QWORD *)this + 81);
      *(_DWORD *)v5 |= 8u;
      v6 = (struct CFileSource **)(v5 + 40);
      SafeRelease<CFileSource>((CFileSource **)(v5 + 40));
      v4 = CFileSource::s_CreateFromShellItemArray(a2, v6);
      if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147024809 )
        return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)((char *)this - 32));
    }
  }
  return v4;
}
