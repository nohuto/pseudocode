/*
 * XREFs of ?OnScenarioStopping@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180289380
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z @ 0x1801365B8 (-GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::OnScenarioStopping(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // ebx
  unsigned int i; // ecx

  ++*(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 184) == 1 )
  {
    v5 = -2147023728;
  }
  else
  {
    v5 = 0;
    if ( a2 )
    {
      if ( a2 == 8 )
      {
        for ( i = 0; i < a4; ++i )
        {
          if ( i != 8 )
            *(_DWORD *)(a3 + 4LL * (int)i) = 1;
        }
      }
    }
    else
    {
      *(_DWORD *)(a3 + 4LL * (SettingsCacheHelpers::GetSettingValue(*(IUnknown **)(a1 - 80), 0) != 0 ? 11 : 1)) = 1;
    }
  }
  --*(_DWORD *)(a1 + 24);
  return v5;
}
