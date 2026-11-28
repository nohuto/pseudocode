/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1802A2A18 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     RegenerateUserEnvironment @ 0x180096420 (RegenerateUserEnvironment.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800F8508 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1800F8E8C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800F9418 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_InitDesktopMetrics@@YAX_KPEBG@Z @ 0x1800F947C (-_InitDesktopMetrics@@YAX_KPEBG@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800F94DC (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1800FA63C (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z @ 0x1801D4E8C (-_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z.c)
 *     ?UpdateWallpaperGlobals@@YAXXZ @ 0x180215628 (-UpdateWallpaperGlobals@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ @ 0x18021F088 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ @ 0x180223D08 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ.c)
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180239FB0 (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804D80B8 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(
        HWND *this,
        unsigned int a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  int v8; // ebp
  int cy; // esi
  int SystemMetrics; // edi
  int v11; // ebx
  int v12; // eax
  CDesktopBrowser *v13; // rcx
  HWND Listview; // rax
  bool v15; // dl
  HWND v16; // rcx
  bool v17; // zf
  CDesktopBrowser *v18; // rcx
  HWND v19; // rax
  int v20; // [rsp+20h] [rbp-78h]
  PWSTR v21; // [rsp+40h] [rbp-58h] BYREF

  _InitDesktopMetrics(a3, a4);
  if ( a4 )
  {
    if ( StrCmpICW(a4, L"Extensions") )
    {
      if ( !StrCmpICW(a4, L"ShellState") )
        SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    }
    else
    {
      PostMessageW(this[18], 0x45Au, 0LL, 0LL);
    }
    if ( !StrCmpICW(a4, L"Environment") )
    {
      v21 = 0LL;
      RegenerateUserEnvironment(&v21, 1);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) )
    CDesktopBrowser::PropagateMessageCrossProcSafe((CDesktopBrowser *)this, a2, a3, (__int64)a4);
  else
    CDesktopBrowser::_PropagateMessage((CDesktopBrowser *)this, a2, a3, (__int64)a4, v20);
  v8 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) << 14;
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v11 = GetSystemMetrics(77);
  v12 = GetSystemMetrics(76);
  SetWindowPos(this[18], 0LL, v12, v11, SystemMetrics, cy, v8 | 0x214);
  if ( (a2 == 1099 || a2 == 26)
    && (Listview = CDesktopBrowser::_GetListview(v13, this[19]),
        CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v15, Listview),
        a2 == 1099)
    || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
  {
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((CDesktopBrowser *)this);
  }
  SHSettingsChanged(a3, a4);
  if ( a2 != 26 )
  {
    v17 = a2 == 1099;
LABEL_31:
    if ( v17 )
    {
      InvalidateRect(this[18], 0LL, 1);
      InvalidateRect(this[19], 0LL, 1);
      v19 = CDesktopBrowser::_GetListview(v18, this[19]);
      InvalidateRect(v19, 0LL, 1);
    }
    return;
  }
  if ( a3 == 20 )
  {
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return;
    CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this[54] + 22));
    if ( !*((_DWORD *)this + 62) )
    {
      v16 = this[94];
      if ( v16 )
      {
        if ( g_wallpaperAnimationEnabled )
          CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this);
        else
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, 0LL);
      }
    }
    v17 = *((_BYTE *)this + 788) == 0;
    goto LABEL_31;
  }
  if ( a3 - 4160 <= 1 || a3 == 67 || a3 == 4163 )
  {
    UpdateWallpaperGlobals();
    CDesktopBrowser::_UpdateWallpaperWindow(this);
  }
}
