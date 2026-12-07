/*
 * XREFs of ?ParseActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBGAEAUhstring@winrt@@1@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ParseActionString(
        const unsigned __int16 *a1,
        volatile signed __int32 **a2,
        volatile signed __int32 **a3)
{
  struct winrt::hstring *NamedString; // rax
  volatile signed __int32 *v6; // rdx
  struct winrt::hstring *v7; // rax
  volatile signed __int32 *v8; // rdx
  _BYTE v9[32]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+18h] BYREF
  volatile signed __int32 *v12; // [rsp+80h] [rbp+20h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v9, a1);
  winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)&v11, (__int64)v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"cId");
  NamedString = (struct winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                           &v11,
                                           &v12,
                                           v10);
  if ( a2 != (volatile signed __int32 **)NamedString )
  {
    v6 = *(volatile signed __int32 **)NamedString;
    *(_QWORD *)NamedString = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2, v6);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"path");
  v7 = (struct winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                  &v11,
                                  &v12,
                                  v10);
  if ( a3 != (volatile signed __int32 **)v7 )
  {
    v8 = *(volatile signed __int32 **)v7;
    *(_QWORD *)v7 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, v8);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v11);
}
