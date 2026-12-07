/*
 * XREFs of ??$find@U?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@@?$interface_list@UIPrelaunchActivatedEventArgs@Activation@ApplicationModel@Windows@winrt@@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@45@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@12@@Z
 * Callers:
 *     ??$find@U?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@@?$interface_list@UILaunchActivatedEventArgs2@Activation@ApplicationModel@Windows@winrt@@UIActivatedEventArgsWithUser@2345@UIPrelaunchActivatedEventArgs@2345@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@45@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs,winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>::find<winrt::impl::find_iid_traits<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>>(
        __int64 *a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = (_QWORD *)a1[1];
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>
    && v1[1] == 0x74AA6E8222CF46B0LL )
  {
    v2 = *a1;
    v3 = *a1 + 72;
    return v3 & -(__int64)(v2 != 0);
  }
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>
    && v1[1] == 0xC1B18242E8FBD85LL )
  {
    v2 = *a1;
    v3 = *a1 + 80;
    return v3 & -(__int64)(v2 != 0);
  }
  return 0LL;
}
