/*
 * XREFs of ??1RoVariant@@QEAA@XZ @ 0x18005D1AC
 * Callers:
 *     ?OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067B80 (-OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x180165628 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4 @ 0x18016564C (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$4.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7 @ 0x180165670 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$7.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10 @ 0x180165694 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$10.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13 @ 0x1801656B8 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$13.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16 @ 0x1801656DC (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$16.c)
 *     _CActionCenterExperienceManager::OnViewPropertiesChanging_::_1_::dtor$19 @ 0x180165700 (_CActionCenterExperienceManager--OnViewPropertiesChanging_--_1_--dtor$19.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$2 @ 0x180165AF8 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$2.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z @ 0x1801C7864 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025A204 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$1 @ 0x18025A608 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$1.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$4 @ 0x18025A62C (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$4.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$7 @ 0x18025A650 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$7.c)
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AB90 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x18025AD49 (_CJumpViewExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025F9C0 (-OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x18025FDFA (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x18025FE1E (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x18025FE42 (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262200 (-UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CQuickConnectExperienceManager::UpdateWindowPosition_::_1_::dtor$2 @ 0x180262525 (_CQuickConnectExperienceManager--UpdateWindowPosition_--_1_--dtor$2.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18053F094 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall RoVariant::~RoVariant(RoVariant *this)
{
  if ( *(_QWORD *)this )
  {
    if ( ((*((_DWORD *)this + 2) - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  }
}
