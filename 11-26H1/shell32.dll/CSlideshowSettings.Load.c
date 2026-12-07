/*
 * XREFs of ?Load@CSlideshowSettings@@QEAAJ_N@Z
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHRegGetUSDWORDW
 */

__int64 __fastcall CSlideshowSettings::Load(CSlideshowSettings *this, char a2)
{
  LSTATUS ValueW; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  bool v7; // sf
  unsigned int USDWORDW; // eax
  int v9; // eax
  HKEY v10; // rcx
  struct ICachedPrivateProfile *v12; // rdi
  CFileSource *v13; // rcx
  unsigned int pvData; // [rsp+40h] [rbp-30h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-28h] BYREF
  struct ICachedPrivateProfile *v16; // [rsp+50h] [rbp-20h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-18h] BYREF

  *((_DWORD *)this + 6) = 0;
  hkey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hkey) )
  {
    if ( a2 )
    {
      v16 = 0LL;
      if ( (int)s_GetProfile(0, (LPVOID *)&v16) >= 0 )
      {
        v12 = v16;
        *(_QWORD *)pcbData = 0LL;
        if ( (int)CFileSource::s_LoadFromProfile(v16, (struct CFileSource **)pcbData) < 0 )
        {
          v13 = (CFileSource *)*((_QWORD *)this + 2);
          if ( v13 )
          {
            CFileSource::Release(v13);
            *((_DWORD *)this + 7) |= 4u;
            *((_QWORD *)this + 2) = 0LL;
          }
          *((_DWORD *)this + 6) &= ~4u;
        }
        else
        {
          CSlideshowSettings::SetFileSource(this, *(struct CFileSource **)pcbData);
          CFileSource::Release(*(CFileSource **)pcbData);
        }
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    pvData = 0;
    pcbData[0] = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"Interval", 0x10u, 0LL, &pvData, pcbData);
    v5 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v5 = 1;
    }
    if ( !v5 )
    {
      CSlideshowSettings::SetInterval(this, pvData);
    }
    pcbData[0] = 4;
    v6 = RegGetValueW(hkey, 0LL, L"Shuffle", 0x10u, 0LL, &pvData, pcbData);
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v7 = 1;
    }
    if ( !v7 )
    {
      CSlideshowSettings::SetShuffle(this, pvData != 0);
    }
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    *((_DWORD *)this + 2) = USDWORDW;
    if ( USDWORDW )
    {
      if ( USDWORDW < 0xFA )
      {
        USDWORDW = 250;
      }
      *((_DWORD *)this + 2) = USDWORDW;
    }
    v9 = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags", 0);
    v10 = hkey;
    *((_DWORD *)this + 8) = v9;
    RegCloseKey(v10);
  }
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
