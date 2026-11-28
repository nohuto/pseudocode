/*
 * XREFs of ?RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z @ 0x1803D2790
 * Callers:
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803D30C0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 *     ?_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z @ 0x1803D3FD4 (-_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z.c)
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4B2C (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ @ 0x1803D41C0 (-_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ.c)
 *     ?GetApplicationPushNotificationsSettings@@YAKPEBGPEAUIWpnSettingsEndpoint@@@Z @ 0x18057FBF0 (-GetApplicationPushNotificationsSettings@@YAKPEBGPEAUIWpnSettingsEndpoint@@@Z.c)
 */

void __fastcall CPackageInformation::RegisterSecondaryTileForPushNotificationsHelper(
        struct IWpnSettingsEndpoint **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  unsigned int ApplicationPushNotificationsSettings; // esi
  struct IWpnSettingsEndpoint *v10; // rdi

  if ( (int)CPackageInformation::_CreatePushNotificationsHelpers((CPackageInformation *)this) >= 0 )
  {
    ApplicationPushNotificationsSettings = GetApplicationPushNotificationsSettings(a4, this[26]);
    if ( ApplicationPushNotificationsSettings )
    {
      v10 = this[27];
      if ( a5 )
        (*(void (__fastcall **)(struct IWpnSettingsEndpoint *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v10 + 32LL))(
          v10,
          a2,
          a3,
          ApplicationPushNotificationsSettings,
          0x10000000);
      else
        (*(void (__fastcall **)(struct IWpnSettingsEndpoint *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v10 + 24LL))(
          v10,
          a2,
          a3,
          ApplicationPushNotificationsSettings,
          0x10000000);
    }
  }
}
