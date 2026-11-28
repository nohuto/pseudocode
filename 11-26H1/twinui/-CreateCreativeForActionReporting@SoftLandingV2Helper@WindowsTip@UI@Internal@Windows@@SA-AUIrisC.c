/*
 * XREFs of ?CreateCreativeForActionReporting@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIrisCreative@Iris@Services@WindowsUdk@winrt@@PEBG000@Z @ 0x180326B80
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1 @ 0x18032DE90 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsync$_ResumeCoro.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1 @ 0x18032E270 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z @ 0x180324E98 (--0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180324F84 (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1803282FC (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x18032ECD0 (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18032EF18 (-ToString@-$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@wi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
IUnknown_vtbl *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateCreativeForActionReporting(
        IUnknown_vtbl *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  __int64 StringValue; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  IUnknown_vtbl *v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-31h] BYREF
  struct IUnknown v16; // [rsp+30h] [rbp-29h] BYREF
  struct IUnknown v17; // [rsp+38h] [rbp-21h] BYREF
  struct IUnknown v18; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v19[5]; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v20[40]; // [rsp+70h] [rbp+17h] BYREF
  struct IUnknown v21; // [rsp+B8h] [rbp+5Fh] BYREF

  v21.__vftable = a1;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v16);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, a2);
  StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"_id");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v16,
    v19,
    StringValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, a3);
  v10 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"_imp");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v16,
    v20,
    v10);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, a5);
  v11 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"_flight");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v16,
    v20,
    v11);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, a4);
  v12 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"baseUri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v17,
    v20,
    v12);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v21);
  v13 = winrt::Windows::Data::Json::JsonObject::JsonObject(&v18)->__vftable;
  v15 = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(IUnknown_vtbl *, void *, __int64 *))v13->QueryInterface)(
      v13,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      &v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"ad");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v21,
    v19,
    &v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v18);
  v15 = 0LL;
  if ( v16.__vftable )
    (*(void (__fastcall **)(IUnknown_vtbl *, void *, __int64 *))v16.QueryInterface)(
      v16.__vftable,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      &v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"prm");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v21,
    v19,
    &v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  v15 = 0LL;
  if ( v17.__vftable )
    (*(void (__fastcall **)(IUnknown_vtbl *, void *, __int64 *))v17.QueryInterface)(
      v17.__vftable,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      &v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"tracking");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v21,
    v19,
    &v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  v19[0] = *(_QWORD *)winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(
                        &v21,
                        &v18);
  winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative(
    (winrt::WindowsUdk::Services::Iris::IrisCreative *)a1,
    (const struct winrt::param::hstring *)v19);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v21);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v17);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v16);
  return a1;
}
