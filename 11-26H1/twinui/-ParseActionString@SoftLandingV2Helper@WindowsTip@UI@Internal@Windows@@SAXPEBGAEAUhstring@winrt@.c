/*
 * XREFs of ?ParseActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBGAEAUhstring@winrt@@1@Z @ 0x18032CCD4
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032AE60 (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18032CC60 (-Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ParseActionString(
        const unsigned __int16 *a1,
        struct winrt::hstring *a2,
        struct winrt::hstring *a3)
{
  struct winrt::hstring *NamedString; // rax
  __int64 v6; // rdx
  struct winrt::hstring *v7; // rax
  __int64 v8; // rdx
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
  if ( a2 != NamedString )
  {
    v6 = *(_QWORD *)NamedString;
    *(_QWORD *)NamedString = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2, v6);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"path");
  v7 = (struct winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                  &v11,
                                  &v12,
                                  v10);
  if ( a3 != v7 )
  {
    v8 = *(_QWORD *)v7;
    *(_QWORD *)v7 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, v8);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v11);
}
