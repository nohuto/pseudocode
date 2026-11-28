/*
 * XREFs of ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020D4D0
 * Callers:
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180212FE0 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180229BC8 (-GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEME.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int SearchOnMeteredConnectionEvenWhenRoaming; // r8d
  CSettingsManager *v7; // rcx
  bool v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  SearchOnMeteredConnectionEvenWhenRoaming = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( SearchOnMeteredConnectionEvenWhenRoaming >= 0 )
  {
    v7 = (CSettingsManager *)*((_QWORD *)this + 62);
    v10 = 0;
    SearchOnMeteredConnectionEvenWhenRoaming = CSettingsManager::GetSearchOnMeteredConnectionEvenWhenRoaming(
                                                 v7,
                                                 &v9,
                                                 (enum SETTINGS_ENFORCEMENT_LEVEL *)&v10);
    if ( SearchOnMeteredConnectionEvenWhenRoaming >= 0 )
    {
      *a2 = v9;
      if ( a3 )
        *(_DWORD *)a3 = v10;
    }
  }
  return (unsigned int)SearchOnMeteredConnectionEvenWhenRoaming;
}
