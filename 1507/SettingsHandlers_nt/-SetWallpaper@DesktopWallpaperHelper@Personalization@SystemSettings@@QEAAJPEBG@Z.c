/*
 * XREFs of ?SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x180166688
 * Callers:
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1801451B8 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801666D8 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::SetWallpaper(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_QWORD *)this )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 *))(**(_QWORD **)this + 24LL))(
             *(_QWORD *)this,
             0LL,
             a2);
  return result;
}
