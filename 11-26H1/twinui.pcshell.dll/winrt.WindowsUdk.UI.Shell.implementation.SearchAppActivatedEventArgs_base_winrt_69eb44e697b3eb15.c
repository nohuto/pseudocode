/*
 * XREFs of ??_E?$SearchAppActivatedEventArgs_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@6@UIInitializeActivatedEventArgs@89Windows@6@UILaunchActivatedEventArgs@89Windows@6@UILaunchActivatedEventArgs2@89Windows@6@UIActivatedEventArgsWithUser@89Windows@6@UIPrelaunchActivatedEventArgs@89Windows@6@U?$cloaked@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@winrt@@@6@@implementation@Shell@UI@WindowsUdk@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@W4GamingPostureEntryPoint@78934@Uhstring@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,winrt::Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs,winrt::cloaked<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x58);
  }
  return a1;
}
