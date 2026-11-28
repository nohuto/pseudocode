/*
 * XREFs of ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800360D4
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180069FF8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1804B47C0 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B6368 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180584910 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180584AAC (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180584BF0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180585010 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180585420 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18058661C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x180035E90 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     SHRegGetUSDWORDW @ 0x18004E0F8 (SHRegGetUSDWORDW.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058729C (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x1805884B4 (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180588E14 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x180588EBC (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x180588FB4 (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Load(CSlideshowSettings *this, char a2)
{
  int v4; // ecx
  unsigned int USDWORDW; // eax
  int v6; // eax
  HKEY v7; // rcx
  struct ICachedPrivateProfile *v9; // rsi
  struct ICachedPrivateProfile *v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+30h] BYREF
  CFileSource *v13; // [rsp+78h] [rbp+38h] BYREF

  *((_DWORD *)this + 6) = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hKey) )
  {
    if ( a2 && (int)s_GetProfile(0, &v10) >= 0 )
    {
      v9 = v10;
      if ( CFileSource::s_LoadFromProfile(v4, v10, &v13) < 0 )
      {
        CSlideshowSettings::SetFileSource(this, 0LL);
      }
      else
      {
        CSlideshowSettings::SetFileSource(this, v13);
        CFileSource::Release(v13);
      }
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (int)SHRegGetDWORDW(hKey, 0LL, L"Interval", &v11) >= 0 )
      CSlideshowSettings::SetInterval(this, v11);
    if ( (int)SHRegGetDWORDW(hKey, 0LL, L"Shuffle", &v11) >= 0 )
      CSlideshowSettings::SetShuffle(this, v11 != 0);
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 1000LL);
    *((_DWORD *)this + 2) = USDWORDW;
    if ( USDWORDW )
    {
      if ( USDWORDW < 0xFA )
        USDWORDW = 250;
      *((_DWORD *)this + 2) = USDWORDW;
    }
    v6 = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags", 0LL);
    v7 = hKey;
    *((_DWORD *)this + 8) = v6;
    RegCloseKey(v7);
  }
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
