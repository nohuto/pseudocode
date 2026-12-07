/*
 * XREFs of ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z
 * Callers:
 *     ?GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUCreativeMetadata@2345@PEBG@Z
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetObjectAt@?$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=12
void __fastcall Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
        Windows::Internal::UI::WindowsTip *this,
        volatile signed __int32 **a2,
        struct Windows::Internal::UI::WindowsTip::CreativeMetadata *a3,
        struct winrt::Windows::Data::Json::JsonObject *a4)
{
  const unsigned __int16 *NamedString; // rax
  volatile signed __int32 *v7; // rdx
  const unsigned __int16 *v8; // rax
  volatile signed __int32 *v9; // rdx
  signed int v10; // r8d
  __int64 *ObjectAt; // rax
  signed int v12; // r8d
  const unsigned __int16 *v13; // rax
  volatile signed __int32 *v14; // rdx
  const struct winrt::impl::slim_source_location *v15; // rax
  const struct winrt::impl::slim_source_location *v16; // rax
  __int64 *v17; // [rsp+20h] [rbp-39h] BYREF
  __int64 *v18; // [rsp+28h] [rbp-31h] BYREF
  __int64 v19[4]; // [rsp+30h] [rbp-29h] BYREF
  __int64 *v20; // [rsp+50h] [rbp-9h] BYREF
  __int64 *v21; // [rsp+58h] [rbp-1h] BYREF
  __int64 *v22; // [rsp+60h] [rbp+7h] BYREF
  volatile signed __int32 *v23; // [rsp+68h] [rbp+Fh] BYREF
  __int64 pExceptionObject[4]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v25[4]; // [rsp+90h] [rbp+37h] BYREF
  __int64 *v26; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 *v27; // [rsp+D8h] [rbp+7Fh] BYREF

  winrt::hstring::hstring((winrt::hstring *)&v27, (const unsigned __int16 *)this);
  winrt::hstring::hstring((winrt::hstring *)&v26, (winrt::impl **)&v27);
  v19[0] = (__int64)v26;
  winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)&v18, (__int64)v19);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"prm");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    &v18,
    &v26,
    pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"_imp");
  NamedString = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                            &v26,
                                            &v27,
                                            v19);
  if ( a2 != (volatile signed __int32 **)NamedString )
  {
    v7 = *(volatile signed __int32 **)NamedString;
    *(_QWORD *)NamedString = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2, v7);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"_flight");
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v26,
         v19) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"_flight");
    v8 = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                     &v26,
                                     &v27,
                                     v19);
    if ( a2 + 2 != (volatile signed __int32 **)v8 )
    {
      v9 = *(volatile signed __int32 **)v8;
      *(_QWORD *)v8 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(a2 + 2, v9);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"ad");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    &v18,
    &v22,
    v19);
  winrt::param::hstring::hstring((winrt::param::hstring *)v25, L"items");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
    &v22,
    &v17,
    v25);
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v17) != 1 )
  {
    v16 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v19);
    winrt::hresult_invalid_argument::hresult_invalid_argument((winrt::hresult_invalid_argument *)pExceptionObject, v16);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  ObjectAt = winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(
               &v17,
               &v27,
               v10);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)a3, ObjectAt);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v27);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"tracking");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    (__int64 **)a3,
    &v21,
    v19);
  winrt::param::hstring::hstring((winrt::param::hstring *)v25, L"parameterized");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
    &v21,
    &v27,
    v25);
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v27) != 1 )
  {
    v15 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v19);
    winrt::hresult_invalid_argument::hresult_invalid_argument((winrt::hresult_invalid_argument *)pExceptionObject, v15);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(
    &v27,
    &v20,
    v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v25, L"uri");
  v13 = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                    &v20,
                                    &v23,
                                    v25);
  if ( a2 + 1 != (volatile signed __int32 **)v13 )
  {
    v14 = *(volatile signed __int32 **)v13;
    *(_QWORD *)v13 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2 + 1, v14);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v20);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v27);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v21);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v17);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v22);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v26);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v18);
}
