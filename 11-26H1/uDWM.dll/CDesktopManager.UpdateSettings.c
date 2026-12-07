/*
 * XREFs of ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_uDWM_LightDarkThemeNotifications@@@details@wil@@QEAA_NXZ
 *     ?InitializeHighContrast@CDesktopManager@@AEAAXXZ
 *     ?InvalidateColors@ColorCache@@SAXXZ
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 *     ?ReadSystemColors@CTopLevelWindow@@SAXXZ
 *     ?ReadSystemMetrics@CTopLevelWindow@@SAJXZ
 *     ?RefreshPresentationModeSettings@CContactManager@@QEAAJXZ
 *     ?SetupColorization@CDesktopManager@@AEAAXXZ
 *     ?SetupDPIValues@CDesktopManager@@QEAAXXZ
 *     ?SetWindowAnimation@CDesktopManager@@SAX_N@Z
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 *     ?UpdateIsLightTheme@CWindowList@@QEAAXXZ
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?UpdateWindowShadows@CDesktopManager@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CDesktopManager::UpdateSettings(CDesktopManager *this, unsigned int *a2)
{
  unsigned int v2; // ebx
  int Theme; // esi
  char v4; // r14
  signed __int32 v7; // eax
  int v8; // eax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  HMONITOR v13; // rax
  CDesktopManager *v14; // rdx
  int v15; // ecx
  int v16; // ecx
  signed __int32 SystemMetrics; // eax
  struct tagSIZE *v18; // rcx
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-C8h] BYREF
  int pvParam; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[20]; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v24; // [rsp+78h] [rbp-88h]
  __int128 v25; // [rsp+88h] [rbp-78h]
  __int128 v26; // [rsp+98h] [rbp-68h]
  __int128 v27; // [rsp+A8h] [rbp-58h]
  __int128 v28; // [rsp+B8h] [rbp-48h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+D0h] [rbp-30h]

  v2 = *a2;
  Theme = 0;
  v4 = 0;
  if ( (*a2 & 0x40D) != 0 )
  {
    ColorCache::InvalidateColors();
  }
  if ( (v2 & 0x10) != 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_uDWM_LightDarkThemeNotifications>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_uDWM_LightDarkThemeNotifications>::GetImpl'::`2'::impl) )
    {
      CWindowList::UpdateIsLightTheme(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
    }
    if ( !CDesktopManager::LoadAccentColorSettings(this) )
    {
      v2 &= ~0x10u;
    }
  }
  if ( (v2 & 0x20) != 0 )
  {
    v7 = CDesktopManager::ModeChange(this);
    Theme = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xC95u, 0LL);
      goto LABEL_37;
    }
  }
  if ( (v2 & 1) != 0 )
  {
    memset_0(v23, 0, 0x1F4uLL);
    pvParam = 504;
    SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0);
    v8 = v30;
    v9 = v25;
    *((_OWORD *)this + 18) = v24;
    v10 = v26;
    *((_OWORD *)this + 19) = v9;
    v11 = v27;
    *((_OWORD *)this + 20) = v10;
    v12 = v28;
    *((_OWORD *)this + 21) = v11;
    *(_QWORD *)&v11 = v29;
    *((_OWORD *)this + 22) = v12;
    *((_QWORD *)this + 46) = v11;
    *((_DWORD *)this + 94) = v8;
    *((_DWORD *)this + 95) = GetSystemMetrics(76);
    *((_DWORD *)this + 96) = GetSystemMetrics(77);
    *((_DWORD *)this + 97) = GetSystemMetrics(78);
    *((_DWORD *)this + 98) = GetSystemMetrics(79);
    v13 = MonitorFromWindow(0LL, 1u);
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v13, &mi) )
    {
      *(RECT *)((char *)this + 396) = mi.rcMonitor;
    }
    else
    {
      v14 = CDesktopManager::s_pDesktopManagerInstance;
      v15 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
      *((_DWORD *)this + 99) = v15;
      *((_DWORD *)this + 101) = *((_DWORD *)v14 + 97) + v15;
      v16 = *((_DWORD *)v14 + 96);
      *((_DWORD *)this + 100) = v16;
      *((_DWORD *)this + 102) = *((_DWORD *)v14 + 98) + v16;
    }
    SystemMetrics = CTopLevelWindow::ReadSystemMetrics();
    Theme = SystemMetrics;
    if ( SystemMetrics < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SystemMetrics, 0xCB4u, 0LL);
      goto LABEL_37;
    }
    v18 = (struct tagSIZE *)*((_QWORD *)this + 25);
    if ( v18 )
    {
      CAccent::UpdateLayout(v18, 0);
    }
  }
  if ( (v2 & 0x800) != 0 )
  {
    if ( (v2 & 4) == 0 )
    {
      CDesktopManager::InitializeHighContrast(this);
      goto LABEL_23;
    }
  }
  else if ( (v2 & 4) == 0 )
  {
    goto LABEL_23;
  }
  CDesktopManager::UnloadTheme(this);
  Theme = CDesktopManager::LoadTheme(this);
  if ( Theme < 0 )
  {
    goto LABEL_37;
  }
  v4 = 1;
LABEL_23:
  if ( (v2 & 0x400) != 0 || v4 )
  {
    CDesktopManager::SetupColorization(this);
    CWindowList::UpdateIsLightTheme(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
  }
  if ( (v2 & 0x808) != 0 )
  {
    CTopLevelWindow::ReadSystemColors();
  }
  if ( (v2 & 0x40) != 0 )
  {
    CDesktopManager::UpdateWindowShadows(this);
  }
  if ( (v2 & 0x80u) != 0 )
  {
    CDesktopManager::SetupDPIValues(this);
  }
  if ( (v2 & 0x100) != 0 )
  {
    CContactManager::RefreshPresentationModeSettings(*((CContactManager **)this + 20));
  }
  if ( (v2 & 0x200) != 0 )
  {
    v20 = 8LL;
    if ( SystemParametersInfoW(0x48u, 8u, &v20, 0) )
    {
      CDesktopManager::SetWindowAnimation(HIDWORD(v20) != 0);
    }
  }
LABEL_37:
  *a2 = v2;
  return (unsigned int)Theme;
}
