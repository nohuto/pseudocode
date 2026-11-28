/*
 * XREFs of ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180588CAC
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B6368 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x180588B3C (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x180035E90 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800361F4 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180587364 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x180588EFC (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Save(CSlideshowSettings *this)
{
  int Profile; // edi
  LSTATUS v3; // eax
  CFileSource *v4; // rcx
  struct ICachedPrivateProfile *v5; // r14
  CSlideshowSettings *v6; // rcx
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF
  struct ICachedPrivateProfile *v9; // [rsp+80h] [rbp+18h] BYREF

  Profile = CSlideshowSettings::s_PolicyAllowsSlideshow();
  if ( Profile )
  {
    *((_DWORD *)this + 7) &= ~4u;
    return (unsigned int)Profile;
  }
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  Profile = v3;
  if ( v3 > 0 )
    Profile = (unsigned __int16)v3 | 0x80070000;
  if ( Profile >= 0 )
  {
    if ( (*((_BYTE *)this + 28) & 4) != 0 )
    {
      Profile = s_GetProfile(1, &v9);
      if ( Profile < 0 )
        goto LABEL_20;
      v4 = (CFileSource *)*((_QWORD *)this + 2);
      v5 = v9;
      if ( v4 )
        Profile = CFileSource::Save(v4, v9);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 96LL))(v5);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( Profile < 0 )
        goto LABEL_20;
      *((_DWORD *)this + 7) &= ~4u;
    }
    if ( (*((_BYTE *)this + 28) & 1) != 0 )
    {
      Profile = SHRegSetDWORDW(hKey, 0LL, L"Interval", *(_DWORD *)this);
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~1u;
      if ( *(_DWORD *)this < 0x493E0u )
        CSlideshowSettings::SetLastTickTime(v6, 0LL);
    }
    if ( Profile >= 0 && (*((_BYTE *)this + 28) & 2) != 0 )
    {
      Profile = SHRegSetDWORDW(hKey, 0LL, L"Shuffle", *((_DWORD *)this + 1));
      if ( Profile >= 0 )
        *((_DWORD *)this + 7) &= ~2u;
    }
LABEL_20:
    RegCloseKey(hKey);
  }
  return (unsigned int)Profile;
}
