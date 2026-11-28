/*
 * XREFs of ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18008C7B0
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$3 @ 0x1803BD948 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArgumentsJumpListItem_.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours_::_1_::dtor$5 @ 0x1803BD96C (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithDataForGuidedTours_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$7 @ 0x1803BD990 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArguments_ea_1803BD990.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$26 @ 0x1803BD9A2 (_SttExperienceManager--AddMessage_--_1_--dtor$26.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$10 @ 0x1803BD9C6 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArguments_ea_1803BD9C6.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData_::_1_::dtor$5 @ 0x1803BD9EA (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithData_--_1_--dtor$5.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$11 @ 0x1803BDA0E (_SttExperienceManager--AddMessage_--_1_--dtor$11.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$9 @ 0x1803BDA32 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1803BDA32.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$11 @ 0x1803BDA56 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1803BDA56.c)
 *     _CShellExperienceDispatcher::_OnNavigateToView_::_1_::dtor$2 @ 0x1803BEAFA (_CShellExperienceDispatcher--_OnNavigateToView_--_1_--dtor$2.c)
 *     _CShellExperienceDispatcher::_InitializeExperienceId_::_1_::dtor$0 @ 0x1803BEB0C (_CShellExperienceDispatcher--_InitializeExperienceId_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::SetToastActions_::_1_::dtor$10 @ 0x1803BF26B (_Windows--Internal--UI--WindowsTip--SetToastActions_--_1_--dtor$10.c)
 *     _PenSignalManagerImpl::LaunchFirstRunExperience_::_1_::dtor$5 @ 0x1803BF27D (_PenSignalManagerImpl--LaunchFirstRunExperience_--_1_--dtor$5.c)
 *     _PublicShellFeedbackBroker::FeedbackItemToFeedbackApp_::_1_::dtor$3 @ 0x1803BF28F (_PublicShellFeedbackBroker--FeedbackItemToFeedbackApp_--_1_--dtor$3.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$3 @ 0x1803BF2A1 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$3.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator_::_1_::dtor$2 @ 0x1803C06DA (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkSeparator_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$2 @ 0x1803C0F7C (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$10 @ 0x1803C55EE (_Windows--Internal--UI--StartScreen--JumpListBrokered--Save_--_1_--dtor$10.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$1 @ 0x1803C92A7 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$1.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$24 @ 0x1803C92B9 (_SttExperienceManager--AddMessage_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

void __fastcall ExperienceManagerUtils::CopyableHString::~CopyableHString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
