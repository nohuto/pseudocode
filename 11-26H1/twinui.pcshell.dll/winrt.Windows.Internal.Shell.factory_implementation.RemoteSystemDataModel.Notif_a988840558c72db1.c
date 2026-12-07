/*
 * XREFs of ?NotifyDisplayInfoChanged@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@0@Z
 * Callers:
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 * Callees:
 *     ??$?RURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@URemoteSystemDisplayInfoChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteSystemDisplayInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@AEBURemoteSystemDisplayInfoChangedEventArgs@4561@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::NotifyDisplayInfoChanged(
        RTL_SRWLOCK *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v6 = operator new(40LL);
  v6[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs,winrt::Windows::Internal::Shell::IRemoteSystemDisplayInfoChangedEventArgs>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v6[1] = 1LL;
  *v6 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(v6 + 3), a2);
  winrt::hstring::hstring((winrt::hstring *)(v6 + 4), a3);
  *v6 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs::`vftable';
  v7 = v6 + 2;
  winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs>(
    this + 26,
    (__int64)this,
    (__int64 *)&v7);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
}
