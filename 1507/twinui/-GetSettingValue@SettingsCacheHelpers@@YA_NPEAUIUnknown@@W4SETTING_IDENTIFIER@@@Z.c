/*
 * XREFs of ?GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z @ 0x1801365B8
 * Callers:
 *     ?_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ @ 0x180111028 (-_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ.c)
 *     ?OnScenarioStopping@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180289380 (-OnScenarioStopping@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x1800DCB20 (-GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall SettingsCacheHelpers::GetSettingValue(IUnknown *a1, int a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(__int64, int, int *); // rsi
  int BOOL; // eax
  char *v7; // rax
  int v8; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  v3 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_ImmersiveSettingsCache,
         &GUID_50ac2425_64ce_4a42_9839_1c072e1a7dd3,
         &ppvOut) < 0
    || ((v4 = *(__int64 (__fastcall **)(__int64, int, int *))(*(_QWORD *)ppvOut + 32LL),
         v4 != CImmersiveSettingsCache::GetBOOL)
      ? (BOOL = v4((__int64)ppvOut, 1, &v8))
      : (BOOL = CImmersiveSettingsCache::GetBOOL((__int64)ppvOut, 1, &v8)),
        BOOL < 0) )
  {
    v7 = (char *)&unk_1805DE370;
    while ( *(_DWORD *)v7 != 1 )
    {
      v7 += 56;
      if ( v7 == (char *)&unk_1805DE4C0 )
        goto LABEL_6;
    }
    if ( v7[41] )
      v3 = v7[40] == 0;
    else
      v3 = v7[40];
  }
  else
  {
    v3 = v8 != 0;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
