/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_InitDesktopMetrics@@YAX_KPEBG@Z
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 *     ?UpdateWallpaperGlobals@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RegenerateUserEnvironment
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(
        HWND *this,
        UINT a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  float v4; // xmm1_4
  int v9; // ebp
  int cy; // esi
  int SystemMetrics; // edi
  int v12; // ebx
  int v13; // eax
  CDesktopBrowser *v14; // rcx
  HWND Listview; // rax
  __int64 v16; // rdx
  HWND v17; // rcx
  bool v18; // zf
  CDesktopBrowser *v19; // rcx
  HWND v20; // rax
  PWSTR v21; // [rsp+40h] [rbp-58h] BYREF

  _InitDesktopMetrics(a3, a4);
  if ( a4 )
  {
    if ( StrCmpICW(a4, L"Extensions") )
    {
      if ( !StrCmpICW(a4, L"ShellState") )
      {
        SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
      }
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) )
  {
    CDesktopBrowser::PropagateMessageCrossProcSafe((CDesktopBrowser *)this, a2, a3, (LPARAM)a4);
  }
  else
  {
    CDesktopBrowser::_PropagateMessage((CDesktopBrowser *)this, a2, a3, (__int64)a4);
  }
  v9 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) << 14;
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(this[18], 0LL, v13, v12, SystemMetrics, cy, v9 | 0x214);
  if ( (a2 == 1099 || a2 == 26)
    && (Listview = (HWND)CDesktopBrowser::_GetListview(v14, this[19]),
        CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v16, Listview),
        a2 == 1099)
    || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
  {
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this, v4);
  }
  SHSettingsChanged(a3, (__int64)a4);
  if ( a2 != 26 )
  {
    v18 = a2 == 1099;
LABEL_31:
    if ( v18 )
    {
      InvalidateRect(this[18], 0LL, 1);
      InvalidateRect(this[19], 0LL, 1);
      v20 = (HWND)CDesktopBrowser::_GetListview(v19, this[19]);
      InvalidateRect(v20, 0LL, 1);
    }
    return;
  }
  if ( a3 == 20 )
  {
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    {
      return;
    }
    CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this[54] + 22));
    if ( !*((_DWORD *)this + 62) )
    {
      v17 = this[94];
      if ( v17 )
      {
        if ( g_wallpaperAnimationEnabled )
        {
          CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)this);
        }
        else
        {
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v17 + 40LL))(v17, 0LL);
        }
      }
    }
    v18 = *((_BYTE *)this + 788) == 0;
    goto LABEL_31;
  }
  if ( (unsigned __int64)(a3 - 4160) <= 1 || a3 == 67 || a3 == 4163 )
  {
    UpdateWallpaperGlobals();
    CDesktopBrowser::_UpdateWallpaperWindow((CDesktopBrowser *)this);
  }
}
