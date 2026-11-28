/*
 * XREFs of ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18017DA90
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18017C4E0 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18017C860 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180183F10 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180185050 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18019ADAC (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetShareSearchHistorySetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  CSettingsManager *v6; // rcx
  int v8[10]; // [rsp+20h] [rbp-28h] BYREF
  bool v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v10 = 0;
  v8[0] = 4;
  if ( (int)SHWindowsPolicyGetValue(&POLID_ConnectedSearchPrivacy, &v10, v8) >= 0 && v10 )
  {
    *a2 = v10 != 3;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else if ( (int)CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136)) >= 0 )
  {
    v6 = (CSettingsManager *)*((_QWORD *)this + 65);
    v9 = 0;
    v11 = 0;
    if ( (int)CSettingsManager::GetShareHistory(v6, &v9, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v11) >= 0 )
    {
      *a2 = v9;
      if ( a3 )
        *(_DWORD *)a3 = v11;
    }
  }
  return 0LL;
}
