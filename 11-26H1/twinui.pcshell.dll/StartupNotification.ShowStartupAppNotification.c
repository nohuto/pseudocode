/*
 * XREFs of ?ShowStartupAppNotification@StartupNotification@@SAXPEBG0_N@Z
 * Callers:
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 * Callees:
 *     ??$as@UXmlElement@Dom@Xml@Data@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUXmlElement@Dom@Xml@Data@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@AEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0ToastNotification@Notifications@UI@Windows@winrt@@QEAA@AEBUXmlDocument@Dom@Xml@Data@34@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@QEBA@AEBUIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@3@@Z
 *     ?CreateToastNotifier@ToastNotificationManager@Notifications@UI@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@UIXmlNodeList@Dom@Xml@Data@Windows@winrt@@UIXmlNode@23456@@impl@winrt@@QEBA@I@Z
 *     ?GetElementsByTagName@?$consume_Windows_Data_Xml_Dom_IXmlDocument@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Group@?$consume_Windows_UI_Notifications_IToastNotification2@UToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InnerText@?$consume_Windows_Data_Xml_Dom_IXmlNodeSerializer@UIXmlNode@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SelectSingleNode@?$consume_Windows_Data_Xml_Dom_IXmlNodeSelector@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SetAttribute@?$consume_Windows_Data_Xml_Dom_IXmlElement@UIXmlElement@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=11
void __fastcall StartupNotification::ShowStartupAppNotification(unsigned int *a1, const unsigned __int16 *a2, char a3)
{
  __int64 *v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-59h]
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-49h] BYREF
  __int64 *v11; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 *v13[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v14; // [rsp+68h] [rbp-11h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-9h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 *v17[4]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v18[6]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 *v20; // [rsp+E0h] [rbp+67h] BYREF
  int v21; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int *v22; // [rsp+F8h] [rbp+7Fh] BYREF

  LOBYTE(v21) = a3;
  if ( !a1 || !(unsigned int)_o__wcsicmp((__int64)a1, (__int64)&pvData) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( (unsigned int)dword_180927F50 > 5 )
  {
    v22 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)&dword_180927F50,
      byte_18086D43F,
      0LL,
      v6,
      (const WCHAR **)&v22);
  }
  v21 = 5;
  v22 = (unsigned int *)&v21;
  v12 = &qword_180931938;
  _InterlockedIncrement64(&qword_180931938);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics> )
  {
    _lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_::operator()(
      &v22,
      &v20,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>);
    _InterlockedDecrement64(&qword_180931938);
  }
  else
  {
    _InterlockedDecrement64(&qword_180931938);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_ &>(
      v5,
      &v20,
      &v22);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"/toast");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSelector<winrt::Windows::Data::Xml::Dom::IXmlDocument>::SelectSingleNode(
    (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))&v20,
    &v12,
    v13);
  winrt::impl::as<winrt::Windows::Data::Xml::Dom::XmlElement,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v11,
    (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"ms-settings:startupapps");
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"launch");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v11,
    (__int64 *)v17,
    (__int64 *)v13);
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"protocol");
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"activationType");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    &v11,
    (__int64 *)v17,
    (__int64 *)v13);
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"text");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlDocument<winrt::Windows::Data::Xml::Dom::IXmlDocument>::GetElementsByTagName(
    &v20,
    &v10,
    (__int64 *)v13);
  winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Data::Xml::Dom::IXmlNodeList,winrt::Windows::Data::Xml::Dom::IXmlNode>::GetAt(
    &v10,
    (winrt *)&v16,
    0);
  memset(v13, 0, 24);
  winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Data::Xml::Dom::IXmlNodeList,winrt::Windows::Data::Xml::Dom::IXmlNode>::GetAt(
    &v10,
    (winrt *)&v15,
    1u);
  memset(v17, 0, 24);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v13,
         (HMODULE)&_ImageBase,
         0x89Au,
         a1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      64LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)(unsigned int)v7,
      v9);
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v17,
         (HMODULE)&_ImageBase,
         0x89Bu);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)(unsigned int)v8,
      v9);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, v13[0]);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSerializer<winrt::Windows::Data::Xml::Dom::IXmlNode>::InnerText(
    &v16,
    v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, v17[0]);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSerializer<winrt::Windows::Data::Xml::Dom::IXmlNode>::InnerText(
    &v15,
    v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"Windows.SystemToast.StartupApp");
  winrt::Windows::UI::Notifications::ToastNotificationManager::CreateToastNotifier(
    (const struct winrt::param::hstring *)&v14,
    v18);
  winrt::Windows::UI::Notifications::ToastNotification::ToastNotification(
    (winrt::Windows::UI::Notifications::ToastNotification *)&v22,
    (const struct winrt::Windows::Data::Xml::Dom::XmlDocument *)&v20);
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, a2);
  winrt::impl::consume_Windows_UI_Notifications_IToastNotification2<winrt::Windows::UI::Notifications::ToastNotification>::Group(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v22,
    v18);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::Completed(
    &v14,
    (__int64 *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
}
