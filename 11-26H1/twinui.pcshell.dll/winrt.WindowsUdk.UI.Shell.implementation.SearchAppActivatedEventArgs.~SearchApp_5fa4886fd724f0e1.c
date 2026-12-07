/*
 * XREFs of ??1SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UEAA@XZ
 * Callers:
 *     ??_E?$heap_implements@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@UEAAPEAXI@Z
 *     ??_GSearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$GamingPostureSystemDialog_base@UGamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@$$V@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::~SearchAppActivatedEventArgs(
        winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *this)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *)((char *)this + 152));
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *)((char *)this + 128));
  if ( *((_QWORD *)this + 14) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 14);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *)((char *)this + 104));
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 11);
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog_base<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,>::~GamingPostureSystemDialog_base<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,>((__int64)this);
}
