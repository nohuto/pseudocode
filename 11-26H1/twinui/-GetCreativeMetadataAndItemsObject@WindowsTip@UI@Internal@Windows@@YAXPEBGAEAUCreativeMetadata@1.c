/*
 * XREFs of ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z @ 0x180329A74
 * Callers:
 *     ?GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUCreativeMetadata@2345@PEBG@Z @ 0x180329A08 (-GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUCreativeMetadata@2.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180347BEC (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801FF25C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x18032509C (--0hresult_invalid_argument@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032AD98 (-GetNamedArray@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032AE60 (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetObjectAt@?$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@I@Z @ 0x18032AF9C (-GetObjectAt@-$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@w.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B7B8 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18032CC60 (-Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ @ 0x18032ED18 (-Size@-$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJso.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
        Windows::Internal::UI::WindowsTip *this,
        unsigned __int16 *a2,
        struct Windows::Internal::UI::WindowsTip::CreativeMetadata *a3,
        struct winrt::Windows::Data::Json::JsonObject *a4)
{
  const unsigned __int16 *NamedString; // rax
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  __int64 *ObjectAt; // rax
  const unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  const struct winrt::impl::slim_source_location *v13; // rax
  const struct winrt::impl::slim_source_location *v14; // rax
  _BYTE v15[8]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v17[4]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v20[8]; // [rsp+60h] [rbp+7h] BYREF
  volatile signed __int32 *v21; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE pExceptionObject[32]; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp+37h] BYREF
  volatile signed __int32 *v24; // [rsp+C8h] [rbp+6Fh] BYREF
  winrt::impl *v25; // [rsp+D8h] [rbp+7Fh] BYREF

  winrt::hstring::hstring((winrt::hstring *)&v25, (const unsigned __int16 *)this);
  winrt::hstring::hstring((winrt::hstring *)&v24, &v25);
  v17[0] = v24;
  winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)v16);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"prm");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    v16,
    &v24,
    pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"_imp");
  NamedString = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                            &v24,
                                            &v25,
                                            v17);
  if ( a2 != NamedString )
  {
    v7 = *(_QWORD *)NamedString;
    *(_QWORD *)NamedString = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2, v7);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"_flight");
  if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                          &v24,
                          v17) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"_flight");
    v8 = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                     &v24,
                                     &v25,
                                     v17);
    if ( a2 + 8 != v8 )
    {
      v9 = *(_QWORD *)v8;
      *(_QWORD *)v8 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)a2 + 2, v9);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"ad");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    v16,
    v20,
    v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"items");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
    v20,
    v15,
    v23);
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(v15) != 1 )
  {
    v14 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v17);
    winrt::hresult_invalid_argument::hresult_invalid_argument((winrt::hresult_invalid_argument *)pExceptionObject, v14);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  ObjectAt = (__int64 *)winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(
                          v15,
                          &v25);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)a3, ObjectAt);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"tracking");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    a3,
    v19,
    v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"parameterized");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
    v19,
    &v25,
    v23);
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(&v25) != 1 )
  {
    v13 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v17);
    winrt::hresult_invalid_argument::hresult_invalid_argument((winrt::hresult_invalid_argument *)pExceptionObject, v13);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(&v25, v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"uri");
  v11 = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                    v18,
                                    &v21,
                                    v23);
  if ( a2 + 4 != v11 )
  {
    v12 = *(_QWORD *)v11;
    *(_QWORD *)v11 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)a2 + 1, v12);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v18);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v19);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v20);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v16);
}
