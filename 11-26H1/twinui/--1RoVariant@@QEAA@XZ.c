/*
 * XREFs of ??1RoVariant@@QEAA@XZ @ 0x180086478
 * Callers:
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18008620C (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z @ 0x18012818C (-LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180204138 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z @ 0x18020474C (-ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PEAUIIns.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3 @ 0x1803BE8A0 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$3.c)
 *     _LaunchStoreForError_::_1_::dtor$18 @ 0x1803C0F58 (_LaunchStoreForError_--_1_--dtor$18.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x1803C3013 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4 @ 0x1803C3037 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$4.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7 @ 0x1803C3049 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$7.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10 @ 0x1803C305B (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$10.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13 @ 0x1803C307F (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$13.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16 @ 0x1803C3091 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$16.c)
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$9 @ 0x1803C30A3 (_CSoftLandingExperienceManager--ReadCommonViewProperties_--_1_--dtor$9.c)
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$6 @ 0x1803C30C7 (_CSoftLandingExperienceManager--ReadCommonViewProperties_--_1_--dtor$6.c)
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$0 @ 0x1803C30D9 (_CSoftLandingExperienceManager--ReadCommonViewProperties_--_1_--dtor$0.c)
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$3 @ 0x1803C310F (_CSoftLandingExperienceManager--ReadCommonViewProperties_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall RoVariant::~RoVariant(RoVariant *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 && (*((_DWORD *)this + 2) == 3 || *((_DWORD *)this + 2) == 7) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
