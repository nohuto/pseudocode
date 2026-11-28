/*
 * XREFs of ?_UnregisterTileForPushNotifications@CPackageInformation@@AEAAXPEBG@Z @ 0x1803D5348
 * Callers:
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4B2C (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4F44 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ @ 0x1803D41C0 (-_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ.c)
 */

void __fastcall CPackageInformation::_UnregisterTileForPushNotifications(
        CPackageInformation *this,
        const unsigned __int16 *a2)
{
  if ( (int)CPackageInformation::_CreatePushNotificationsHelpers(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 27) + 40LL))(
      *((_QWORD *)this + 27),
      a2);
}
