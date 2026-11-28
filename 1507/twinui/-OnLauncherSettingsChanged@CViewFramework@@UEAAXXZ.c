/*
 * XREFs of ?OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ @ 0x18027AE20
 * Callers:
 *     ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C (-_InitViews@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18000AA9C (SHRegGetUSDWORDW.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F106C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F1098 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ @ 0x18027F1A8 (-s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ.c)
 *     ?s_GetMakeAllAppsDefault@CLauncherStartSettings@@SA_NXZ @ 0x18027F1E8 (-s_GetMakeAllAppsDefault@CLauncherStartSettings@@SA_NXZ.c)
 */

void __fastcall CViewFramework::OnLauncherSettingsChanged(struct _GUID *this, float a2)
{
  bool EnableGlobalSearchInApps; // di
  __int64 v4; // rdx
  bool v5; // bp
  char IsCapabilityPresent; // si
  __int64 v7; // rdx
  char v8; // di
  const WCHAR *v9; // r8
  char IsScreenSizeRequirementMet; // al
  bool v11; // cl
  bool v12; // r9
  unsigned __int64 v13; // r11
  __int64 i; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  bool v17; // r10
  __int64 v18; // rax
  bool v19; // al
  int v20; // ecx
  int v21; // ecx

  EnableGlobalSearchInApps = 0;
  if ( CLauncherStartSettings::s_GetMakeAllAppsDefault() )
  {
    this[12] = VIEW_GUID_ALLAPPS;
    EnableGlobalSearchInApps = CLauncherStartSettings::s_GetEnableGlobalSearchInApps();
  }
  else
  {
    this[12] = VIEW_GUID_START;
  }
  v5 = !EnableGlobalSearchInApps;
  IsCapabilityPresent = Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(
                          (Windows::Internal::DeviceCapabilitiesW *)6,
                          v4);
  v8 = Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent((Windows::Internal::DeviceCapabilitiesW *)7, v7);
  IsScreenSizeRequirementMet = Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
                                 (Windows::Internal::DeviceCapabilitiesW *)1,
                                 a2,
                                 v9);
  v11 = !IsCapabilityPresent || !v8 || !IsScreenSizeRequirementMet;
  v12 = !IsCapabilityPresent || !v8 && !IsScreenSizeRequirementMet;
  if ( !v11 )
  {
LABEL_17:
    if ( !v12 )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( !(unsigned int)SHRegGetUSDWORDW(
                        (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
                        (__int64)L"Launcher_ShowPowerButtonOnStartScreen",
                        v12) )
  {
    v12 = 0;
    goto LABEL_17;
  }
LABEL_18:
  v12 = SHRestricted(REST_NOCLOSE) == 0;
LABEL_19:
  v13 = 0LL;
  if ( *(_QWORD *)this[9].Data4 )
  {
    for ( i = 0LL; ; i += 88LL )
    {
      v15 = *(_QWORD *)&this[9].Data1;
      v16 = *(_QWORD *)(i + v15) - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( !v16 )
        v16 = *(_QWORD *)(i + v15 + 8) - *(_QWORD *)VIEW_GUID_START.Data4;
      v17 = v16 == 0;
      v18 = *(_QWORD *)(i + v15) - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
      if ( !v18 )
        v18 = *(_QWORD *)(i + v15 + 8) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
      v19 = v18 == 0;
      if ( v17 )
        break;
      if ( v19 )
      {
        *(_DWORD *)(i + v15 + 64) = v5;
        v20 = !v5;
        goto LABEL_29;
      }
LABEL_30:
      if ( v12 )
        v21 = 2 - v17;
      else
        v21 = 0;
      ++v13;
      *(_DWORD *)(i + *(_QWORD *)&this[9].Data1 + 76) = v21;
      if ( v13 >= *(_QWORD *)this[9].Data4 )
        return;
    }
    *(_DWORD *)(i + v15 + 64) = v5 ? 2 : 0;
    v20 = !v5 ? 2 : 0;
LABEL_29:
    *(_DWORD *)(i + *(_QWORD *)&this[9].Data1 + 80) = v20;
    goto LABEL_30;
  }
}
