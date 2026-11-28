/*
 * XREFs of ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x180164C64
 * Callers:
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$9 @ 0x180165578 (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_180165578.c)
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$11 @ 0x180165590 (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_180165590.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement_::_1_::dtor$1 @ 0x1801735C8 (_SystemSettings--WorkplaceHandlers--CEnrollmentProfileSetting--SyncManagement_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement_::_1_::dtor$3 @ 0x1801735E0 (_SystemSettings--WorkplaceHandlers--CEnrollmentProfileSetting--SyncManagement_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending_::_1_::dtor$0 @ 0x18018928D (_SystemSettings--DataModel--CDomainAndPCRenameSingleton--ValidateDomainChangePending_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending_::_1_::dtor$1 @ 0x180189299 (_SystemSettings--DataModel--CDomainAndPCRenameSingleton--ValidateDomainChangePendin_ea_180189299.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1801F4090 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1801F41F4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(
        HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
