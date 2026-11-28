/*
 * XREFs of ?IsStartMenuEnabled@@YA_NXZ @ 0x180138668
 * Callers:
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138CE0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x1801417B8 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802ADAD0 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803C5240 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA0F8 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A7A24 (-_AssocCreateItem@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_C.c)
 * Callees:
 *     ?QueryStartMenuUserSetting@@YA_NXZ @ 0x1801559D0 (-QueryStartMenuUserSetting@@YA_NXZ.c)
 */

char IsStartMenuEnabled(void)
{
  int v0; // eax
  char v1; // bl

  v0 = dword_180717D7C;
  v1 = 1;
  if ( !dword_180717D7C )
  {
    if ( !IsOS(0x1Du) && !QueryStartMenuUserSetting() )
    {
      dword_180717D7C = 2;
      return 0;
    }
    v0 = 1;
    dword_180717D7C = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
