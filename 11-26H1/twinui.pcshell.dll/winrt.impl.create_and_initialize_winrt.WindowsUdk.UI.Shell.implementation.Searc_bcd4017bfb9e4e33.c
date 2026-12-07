/*
 * XREFs of ??$create_and_initialize@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@AEBUhstring@6@AEAW4SearchAppActivationMode@3456@AEAURect@Foundation@Windows@6@AEAUDeferralCompletedHandler@Foundation@Windows@6@AEA_NAEAU76@AEAUSearchAppHost@3456@@impl@winrt@@YAPEAUSearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@1@AEBUhstring@1@AEAW4SearchAppActivationMode@4561@AEAURect@Foundation@Windows@1@AEAUDeferralCompletedHandler@Foundation@Windows@1@AEA_NAEAU71@AEAUSearchAppHost@4561@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??0?$IReference@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBURect@123@@Z
 *     ??0?$SearchAppActivatedEventArgs_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@6@UIInitializeActivatedEventArgs@89Windows@6@UILaunchActivatedEventArgs@89Windows@6@UILaunchActivatedEventArgs2@89Windows@6@UIActivatedEventArgsWithUser@89Windows@6@UIPrelaunchActivatedEventArgs@89Windows@6@U?$cloaked@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@winrt@@@6@@implementation@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=8
char *__fastcall winrt::impl::create_and_initialize<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::hstring const &,enum winrt::WindowsUdk::UI::Shell::SearchAppActivationMode &,winrt::Windows::Foundation::Rect &,winrt::Windows::Foundation::DeferralCompletedHandler &,bool &,winrt::hstring &,winrt::WindowsUdk::UI::Shell::SearchAppHost &>(
        struct winrt::hstring *a1,
        _DWORD *a2,
        __int128 *a3,
        _QWORD *a4,
        char *a5,
        struct winrt::hstring *a6,
        _QWORD *a7)
{
  char *v11; // r15
  char v12; // bp
  __int64 (__fastcall **v14[6])(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-30h] BYREF

  v11 = (char *)operator new(160LL);
  v14[1] = (__int64 (__fastcall **)(_QWORD, void *, __int64 *))v11;
  v12 = *a5;
  winrt::Windows::Foundation::IReference<winrt::Windows::Foundation::Rect>::IReference<winrt::Windows::Foundation::Rect>(
    v14,
    a3);
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,winrt::Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs,winrt::cloaked<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::SearchAppActivatedEventArgs_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,winrt::Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs,winrt::cloaked<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>(v11);
  *(_QWORD *)v11 = &winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(v11 + 88), a1);
  *((_DWORD *)v11 + 24) = *a2;
  *((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v11 + 13) = v14[0];
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)v11 + 13);
  *((_QWORD *)v11 + 14) = *a4;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)v11 + 14);
  *((_QWORD *)v11 + 15) = 0LL;
  *((_QWORD *)v11 + 16) = 0LL;
  v11[136] = v12;
  winrt::hstring::hstring((winrt::hstring *)(v11 + 144), a6);
  *((_QWORD *)v11 + 19) = *a7;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)v11 + 19);
  *(_QWORD *)v11 = &winrt::impl::heap_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>::`vftable';
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
  return v11;
}
