/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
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
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  CDesktopBrowser *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  CDesktopBrowser *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _DWORD *v31; // r8
  unsigned int active; // r14d
  unsigned int v33; // eax
  unsigned int v35; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+38h] [rbp-18h] BYREF

  v3 = a3;
  v4 = this;
  v5 = 0;
  if ( a2 == 7 )
  {
    goto LABEL_14;
  }
  if ( a2 <= 7 )
  {
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( !v6 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            (__int64)this,
            &CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
            (__int64)a3,
            1u,
            &ppv);
        }
        v19 = *((_DWORD *)v4 + 191);
        if ( v19 )
        {
          *((_DWORD *)v4 + 191) = v19 - 1;
        }
        CDesktopBrowser::_UpdateWallpaperWindow(v4);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v20, &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop, v21, 1u, &ppv);
        }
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
        {
          return *((_BYTE *)this + 788) == 0;
        }
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v5 = -2147467259;
            if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
            {
              return v5;
            }
            v13 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v11 + 432) + 88LL), v12);
            goto LABEL_12;
          }
          return (unsigned int)-2147024809;
        }
        v5 = -2147467259;
        if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
        {
          return v5;
        }
        return (unsigned int)CWallpaperRenderer::GetLatestImage(
                               (CWallpaperRenderer *)(*(_QWORD *)(v14 + 432) + 88LL),
                               v3);
      }
      else
      {
        v16 = *((_DWORD *)this + 62);
        if ( v16 )
        {
          v17 = v16 - 1;
          *((_DWORD *)this + 62) = v17;
          if ( v17 )
          {
            return v5;
          }
        }
        v18 = *((_QWORD *)this + 94);
        if ( !v18 )
        {
          return v5;
        }
        if ( !g_wallpaperAnimationEnabled )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, 0LL);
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
      active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v30 + 432) + 88LL));
      v35 = 0;
      if ( (int)CDesktopWallpaper::GetPosition(
                  (CDesktopWallpaper *)(*((_QWORD *)v4 + 54) + 32LL),
                  (enum DESKTOP_WALLPAPER_POSITION *)&v35) >= 0
        && ((v35 - 1) & 0xFFFFFFFB) == 0 )
      {
        goto LABEL_69;
      }
      v33 = active + 1;
      if ( active <= 1 )
      {
        v33 = active;
      }
      if ( v33 <= 1 )
      {
LABEL_69:
        v33 = 1;
      }
      *(_DWORD *)v3 = v33;
    }
    else
    {
      *v31 = 1;
    }
    return v5;
  }
  if ( a2 == 9 )
  {
    v5 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
    {
      return v5;
    }
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v29 + 432) + 88LL),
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
          v25 = *((_DWORD *)this + 196);
          if ( a3 )
          {
            *((_DWORD *)this + 196) = v25 + 1;
            CDesktopBrowser::_OnShowDesktopVisuals(this, 1LL, 0LL);
          }
          else if ( v25 )
          {
            *((_DWORD *)this + 196) = v25 - 1;
          }
          if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(v4) )
          {
            CDesktopBrowser::_UpdateWallpaperWindow(v26);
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
          ppv.Ptr = 0LL;
          if ( QISearch(
                 *((void **)this + 54),
                 &stru_1805F5990,
                 &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc,
                 (void **)&ppv) >= 0 )
          {
            v35 = 0;
            (*(void (__fastcall **)(ULONGLONG, unsigned int *))(*(_QWORD *)ppv.Ptr + 168LL))(ppv.Ptr, &v35);
            (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
            CDesktopBrowser::_SetDWMAndImmersiveColor(v22, v35, v23, v24);
          }
        }
        CDesktopBrowser::_EnsureAutoColorization(v4);
        return v5;
    }
    return (unsigned int)-2147024809;
  }
  v5 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
  {
    return v5;
  }
  if ( v27 != 10 )
  {
    v3 = 0LL;
  }
  v13 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(*(_QWORD *)(v28 + 432) + 88LL), (__int64)v3);
LABEL_12:
  v5 = v13;
  if ( v13 >= 0 )
  {
    this = v4;
LABEL_14:
    CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, 0x1Au, 20LL, 0LL);
  }
  return v5;
}
