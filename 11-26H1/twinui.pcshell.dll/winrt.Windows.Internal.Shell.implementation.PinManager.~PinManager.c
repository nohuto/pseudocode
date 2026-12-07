/*
 * XREFs of ??1PinManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 * Callers:
 *     ??1?$module_count_wrapper@UPinManager@implementation@Shell@Internal@Windows@winrt@@@details@wil@@UEAA@XZ
 *     ??_EPinManager@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 *     _winrt::impl::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::Shell::implementation::PinManager___::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::Shell::implementation::PinManager____::_1_::dtor$1
 * Callees:
 *     ??1?$MeetAndChatManager_base@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@Uimmersive_shell_component@6@UIImmersiveWindowMessageNotification@@@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1PinHistory@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::~PinManager(
        winrt::Windows::Internal::Shell::implementation::PinManager *this)
{
  std::_Ref_count_base *v2; // rcx

  PinHistory::~PinHistory((winrt::Windows::Internal::Shell::implementation::PinManager *)((char *)this + 128));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification>::~MeetAndChatManager_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification>((__int64)this);
}
