/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180487900
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18006F0FC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180135F8C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180136378 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180137350 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804869A8 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180486A3C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x1804870C8 (-_IsAnimating@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1804870E8 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180487D0C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x180488600 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B4630 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1804B76C0 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7BA4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7F50 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B81F0 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804B8954 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3, __int64 a4)
{
  unsigned int v4; // ebp
  __int64 v6; // r8
  CDesktopBrowser *v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  CMultimonWallpaperState *v12; // rcx
  struct CTranscodedImage *LastUpdatedImage; // rsi
  bool v15; // zf
  char v16; // dl
  CDesktopBrowser *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int active; // ebx
  unsigned int v25; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v6 = a2;
  v7 = (CDesktopBrowser *)this;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 == 8 )
    {
      if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      {
        active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v23 + 456) + 48LL));
        if ( (int)CDesktopWallpaper::GetPosition(
                    (CDesktopWallpaper *)(*((_QWORD *)v7 + 57) + 32LL),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v28) >= 0
          && ((v28 - 1) & 0xFFFFFFFB) == 0
          || active <= 1
          || (v25 = active + 1, v25 <= 1) )
        {
          v25 = 1;
        }
        *a3 = v25;
      }
      else
      {
        *a3 = 1;
      }
      return v4;
    }
    if ( (_DWORD)a2 != 9 )
    {
      if ( (unsigned int)a2 > 0xB )
      {
        if ( (_DWORD)a2 == 12 )
        {
          if ( a3 )
          {
            CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
            CoTaskMemFree(a3);
          }
        }
        else if ( (_DWORD)a2 == 13 )
        {
          if ( a3 )
          {
            ++*((_DWORD *)this + 253);
            CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1LL, 0LL);
            CDesktopBrowser::_PrepareDesktopForAnimation(v7, 1);
          }
          else
          {
            --*((_DWORD *)this + 253);
          }
          *(_BYTE *)(*((_QWORD *)v7 + 57) + 117LL) = *((_DWORD *)v7 + 253) != 0;
        }
        else
        {
          if ( a3 == (unsigned int *)0xFFFFFFFFLL
            && QISearch(this[57], &stru_180607650, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 168LL))(ppv, &v28);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            CDesktopBrowser::_SetDWMAndImmersiveColor(v17, v28);
          }
          CDesktopBrowser::_EnsureAutoColorization(v7, 0, v6, a4);
        }
        return v4;
      }
      v4 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v4;
      v20 = *(_QWORD *)(v18 + 456);
      v21 = 0LL;
      if ( v19 == 10 )
        v21 = (__int64)a3;
      v9 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v20 + 48), v21);
      goto LABEL_12;
    }
    v4 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v4;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v22 + 456) + 48LL),
                           (__int64)a3);
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
LABEL_14:
      CDesktopBrowser::_OnSystemParametersChanged((CDesktopBrowser *)this, 0x1Au, 0x14uLL, 0LL);
      return v4;
    case 0:
LABEL_31:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CDesktopBrowser_WallpaperAnimation_Setup_Start);
      ++*((_DWORD *)v7 + 238);
      if ( *((_BYTE *)v7 + 316) && *((_DWORD *)v7 + 238) == 1 )
        v4 = CDesktopBrowser::_PrepareDesktopForAnimation(v7, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CDesktopBrowser_WallpaperAnimation_Setup_Stop);
      return v4;
    case 1:
      v16 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v16);
    case 2:
      if ( ++*((_DWORD *)this + 62) == 1 )
        *((_BYTE *)this + 315) = 0;
      goto LABEL_31;
    case 3:
      v15 = (*((_DWORD *)this + 62))-- == 1;
      if ( v15 && *((_BYTE *)this + 315) && *((_BYTE *)this + 316) )
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this, (unsigned int)a3);
      v16 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v16);
    case 4:
      return !CDesktopBrowser::_IsAnimating((CDesktopBrowser *)this);
    case 5:
      v4 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v4;
      v11 = *(_QWORD *)(v10 + 456);
      v12 = *(CMultimonWallpaperState **)(v11 + 64);
      if ( !v12 || (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v12, 0)) == 0LL )
      {
        LastUpdatedImage = *(struct CTranscodedImage **)(v11 + 56);
        if ( !LastUpdatedImage )
          return v4;
      }
      if ( *((_BYTE *)LastUpdatedImage + 584) )
        return v4;
      return (unsigned int)(*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned int *, __int64))(*(_QWORD *)LastUpdatedImage + 32LL))(
                             LastUpdatedImage,
                             a3,
                             260LL);
  }
  v4 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    return v4;
  v9 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v8 + 456) + 48LL), (__int64)a3);
LABEL_12:
  v4 = v9;
  if ( v9 >= 0 )
  {
    this = (void **)v7;
    goto LABEL_14;
  }
  return v4;
}
