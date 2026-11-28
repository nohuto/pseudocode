/*
 * XREFs of ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020D0E0
 * Callers:
 *     _lambda_25483b44b371bb8137585dbe2b05d372_::operator() @ 0x18020A334 (_lambda_25483b44b371bb8137585dbe2b05d372_--operator().c)
 *     ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020CC10 (-GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1802299C0 (-GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int LocationAwareness; // edi
  CSettingsManager *v7; // rcx
  _DWORD v9[10]; // [rsp+20h] [rbp-28h] BYREF
  bool v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 1;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v12 = 4;
  LocationAwareness = 0;
  if ( (int)SHWindowsPolicyGetValue(&POLID_ConnectedSearchPrivacy, v9, &v12) >= 0 && v9[0] )
  {
    *a2 = v9[0] == 1;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else
  {
    LocationAwareness = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
    if ( LocationAwareness >= 0 )
    {
      v7 = (CSettingsManager *)*((_QWORD *)this + 62);
      v11 = 0;
      LocationAwareness = CSettingsManager::GetLocationAwareness(v7, &v10, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v11);
      if ( LocationAwareness >= 0 )
      {
        *a2 = v10;
        if ( a3 )
          *(_DWORD *)a3 = v11;
      }
    }
  }
  return (unsigned int)LocationAwareness;
}
