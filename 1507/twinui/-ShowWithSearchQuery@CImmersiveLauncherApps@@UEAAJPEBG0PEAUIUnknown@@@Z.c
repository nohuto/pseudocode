/*
 * XREFs of ?ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180291C30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Show@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291790 (-Show@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x18029555C (-_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 *     ?IsEmpty@CAppsSearchBox@@QEAA_NXZ @ 0x18029CFCC (-IsEmpty@CAppsSearchBox@@QEAA_NXZ.c)
 *     ?SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z @ 0x18029D47C (-SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::ShowWithSearchQuery(
        CAppsSearchBox **this,
        LPCWCH lpString1,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  CImmersiveLauncherApps *v4; // rbx
  int v9; // esi

  v4 = (CImmersiveLauncherApps *)(this - 17);
  if ( !CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)(this - 17)) )
    CImmersiveLauncherApps::_UpdateAccentBackground(v4, 0LL, 0LL, 0LL);
  v9 = -2147467259;
  if ( (int)CImmersiveLauncherApps::_ShowGrid(v4, 0) >= 0 )
  {
    v9 = CImmersiveLauncherApps::Show((CImmersiveLauncherApps *)this);
    if ( v9 >= 0 )
    {
      if ( *lpString1 || !CAppsSearchBox::IsEmpty(this[27]) )
      {
        if ( (int)CAppsSearchBox::SetContentString(this[27], lpString1, 1) >= 0 )
          (*(void (__fastcall **)(CAppsSearchBox *, LPCWCH, const unsigned __int16 *, struct IUnknown *))(*(_QWORD *)this[67] + 32LL))(
            this[67],
            lpString1,
            a3,
            a4);
      }
      else
      {
        (*(void (__fastcall **)(CAppsSearchBox *, const struct _GUID *))(*(_QWORD *)this[58] + 40LL))(
          this[58],
          &VIEW_GUID_ALLAPPS);
      }
    }
  }
  return (unsigned int)v9;
}
