/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801BC6C0
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z @ 0x180038FE0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z.c)
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18003E450 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0 @ 0x180162CFA (_IsGameManager--CheckKGLForIsGameFromAppId_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$1 @ 0x18016305C (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$1.c)
 *     _CQueryKnownGameList::GetRawEntriesByTOCIdx_::_1_::dtor$0 @ 0x180163086 (_CQueryKnownGameList--GetRawEntriesByTOCIdx_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$3 @ 0x180164A7C (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$3.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180200AF4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$1 @ 0x180200CF0 (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$1.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18020108C (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$1 @ 0x1802012F6 (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$1.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180201320 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$1 @ 0x180201576 (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$1.c)
 *     ?SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z @ 0x180201CB0 (-SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z.c)
 *     _ModalWindowExperienceManager::ChangeModalExperienceProperties_::_1_::dtor$1 @ 0x1804F7961 (_ModalWindowExperienceManager--ChangeModalExperienceProperties_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::OnChromeOffsetsChanged_::_1_::dtor$2 @ 0x1804F918C (_ModalWindowExperienceManager--OnChromeOffsetsChanged_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::OnCommand_::_1_::dtor$1 @ 0x1804F9290 (_ModalWindowExperienceManager--OnCommand_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x1804F93FC (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ShowExperience_::_1_::dtor$1 @ 0x1804F9B81 (_ModalWindowExperienceManager--ShowExperience_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::_DismissViewAndRemoveExperience_::_1_::dtor$1 @ 0x1804FBB06 (_ModalWindowExperienceManager--_DismissViewAndRemoveExperience_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::_DismissViewAndRemoveExperience_::_1_::dtor$1_0 @ 0x1804FBC5A (_ModalWindowExperienceManager--_DismissViewAndRemoveExperience_--_1_--dtor$1_0.c)
 *     _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x1804FCCAC (_ModalWindowExperienceManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$4 @ 0x1804FD068 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$4 @ 0x1804FDFB7 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
    LeaveCriticalSection(v1);
}
