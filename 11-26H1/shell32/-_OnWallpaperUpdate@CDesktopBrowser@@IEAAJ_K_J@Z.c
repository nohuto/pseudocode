/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x18008A63C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800EAFFC (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800F8110 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1800F8E8C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1800FA63C (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1801B349C (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801BE240 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801E49B4 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ @ 0x180223D08 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D7804 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804D7A70 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180500348 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(
        CDesktopBrowser *this,
        unsigned __int64 a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rsi
  CDesktopBrowser *v4; // rbx
  unsigned int v5; // edi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // r8d
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  CDesktopBrowser *v23; // rcx
  int v24; // eax
  CDesktopBrowser *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _DWORD *v30; // r8
  unsigned int active; // r14d
  unsigned int v32; // eax
  unsigned int v34; // [rsp+30h] [rbp-20h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-18h] BYREF

  v3 = a3;
  v4 = this;
  v5 = 0;
  if ( a2 == 7 )
    goto LABEL_14;
  if ( a2 <= 7 )
  {
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( !v6 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            (__int64)this,
            &CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
            (__int64)a3,
            1u,
            (PEVENT_DATA_DESCRIPTOR)ppv);
        v20 = *((_DWORD *)v4 + 191);
        if ( v20 )
          *((_DWORD *)v4 + 191) = v20 - 1;
        CDesktopBrowser::_UpdateWallpaperWindow(v4);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v21,
            &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop,
            v22,
            1u,
            (PEVENT_DATA_DESCRIPTOR)ppv);
        return v5;
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        ++*((_DWORD *)this + 62);
        return v5;
      }
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( !v9 )
          return *((_BYTE *)this + 788) == 0;
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v5 = -2147467259;
            if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
              return v5;
            v13 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v11 + 432) + 88LL), v12);
            goto LABEL_12;
          }
          return (unsigned int)-2147024809;
        }
        v5 = -2147467259;
        if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
          return v5;
        return (unsigned int)CWallpaperRenderer::GetLatestImage(
                               (CWallpaperRenderer *)(*(_QWORD *)(v14 + 432) + 88LL),
                               v3,
                               v15);
      }
      else
      {
        v17 = *((_DWORD *)this + 62);
        if ( v17 )
        {
          v18 = v17 - 1;
          *((_DWORD *)this + 62) = v18;
          if ( v18 )
            return v5;
        }
        v19 = *((_QWORD *)this + 94);
        if ( !v19 )
          return v5;
        if ( !g_wallpaperAnimationEnabled )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 40LL))(v19, 0LL);
          return v5;
        }
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper(v4);
      }
    }
    else
    {
      ++*((_DWORD *)this + 191);
      return (unsigned int)CDesktopBrowser::_UpdateWallpaperWindow(this);
    }
  }
  if ( a2 == 8 )
  {
    if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
    {
      active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v29 + 432) + 88LL));
      v34 = 0;
      if ( (int)CDesktopWallpaper::GetPosition(
                  (CDesktopWallpaper *)(*((_QWORD *)v4 + 54) + 32LL),
                  (enum DESKTOP_WALLPAPER_POSITION *)&v34) >= 0
        && ((v34 - 1) & 0xFFFFFFFB) == 0 )
      {
        goto LABEL_69;
      }
      v32 = active + 1;
      if ( active <= 1 )
        v32 = active;
      if ( v32 <= 1 )
LABEL_69:
        v32 = 1;
      *(_DWORD *)v3 = v32;
    }
    else
    {
      *v30 = 1;
    }
    return v5;
  }
  if ( a2 == 9 )
  {
    v5 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
      return v5;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v28 + 432) + 88LL),
                           (__int64)v3);
  }
  if ( a2 != 10 && a2 != 11 )
  {
    switch ( a2 )
    {
      case 0xCuLL:
        if ( a3 )
        {
          CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
          CoTaskMemFree(v3);
        }
        return v5;
      case 0xDuLL:
        if ( *((_BYTE *)this + 252) )
        {
          PostMessageW(*((HWND *)this + 18), 0x52Cu, 0xDuLL, (LPARAM)a3);
        }
        else
        {
          *((_BYTE *)this + 252) = 1;
          v24 = *((_DWORD *)this + 196);
          if ( a3 )
          {
            *((_DWORD *)this + 196) = v24 + 1;
            CDesktopBrowser::_OnShowDesktopVisuals(this, 1uLL, 0LL);
          }
          else if ( v24 )
          {
            *((_DWORD *)this + 196) = v24 - 1;
          }
          if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(v4) )
          {
            CDesktopBrowser::_UpdateWallpaperWindow(v25);
            *(_BYTE *)(*((_QWORD *)v4 + 54) + 141LL) = v3 != 0LL;
          }
          else
          {
            v5 = -2147467259;
          }
          *((_BYTE *)v4 + 252) = 0;
        }
        return v5;
      case 0xEuLL:
        if ( a3 == (unsigned __int16 *)0xFFFFFFFFLL )
        {
          ppv[0] = 0LL;
          if ( QISearch(*((void **)this + 54), &stru_1805F5990, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, ppv) >= 0 )
          {
            v34 = 0;
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv[0] + 168LL))(ppv[0], &v34);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
            CDesktopBrowser::_SetDWMAndImmersiveColor(v23, v34);
          }
        }
        CDesktopBrowser::_EnsureAutoColorization(v4);
        return v5;
    }
    return (unsigned int)-2147024809;
  }
  v5 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
    return v5;
  if ( v26 != 10 )
    v3 = 0LL;
  v13 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(*(_QWORD *)(v27 + 432) + 88LL), (__int64)v3);
LABEL_12:
  v5 = v13;
  if ( v13 >= 0 )
  {
    this = v4;
LABEL_14:
    CDesktopBrowser::_OnSystemParametersChanged(this, 0x1Au, 0x14uLL, 0LL);
  }
  return v5;
}
