/*
 * XREFs of ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180347BEC
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x1803369DC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0 (--0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1801FEEF0 (--1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180324F84 (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z @ 0x180329A74 (-GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBGH@Z @ 0x18032B0AC (-GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B7B8 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ @ 0x18032F36C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ.c)
 *     ??1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x180332484 (--1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ??$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@2345@@std@@YA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@0@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@3456@@Z @ 0x180347958 (--$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuide.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x18034859C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours(
        __int64 a1,
        Windows::Internal::UI::WindowsTip *a2)
{
  struct winrt::Windows::Data::Json::JsonObject *v4; // r9
  int v5; // eax
  __int64 result; // rax
  const struct winrt::impl::slim_source_location *v7; // rbx
  const struct winrt::impl::slim_source_location *v8; // rbx
  const struct winrt::impl::slim_source_location *v9; // rbx
  _QWORD *v10; // rax
  const struct winrt::impl::slim_source_location *v11; // rbx
  unsigned __int16 v12[8]; // [rsp+20h] [rbp-158h] BYREF
  __int64 v13; // [rsp+30h] [rbp-148h]
  char HasKey; // [rsp+38h] [rbp-140h]
  _QWORD v15[4]; // [rsp+48h] [rbp-130h] BYREF
  _QWORD v16[4]; // [rsp+68h] [rbp-110h] BYREF
  const winrt::hresult_error *v17; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v18[4]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v20[24]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v21[24]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE v22[24]; // [rsp+F8h] [rbp-80h] BYREF
  volatile signed __int32 *v23[13]; // [rsp+110h] [rbp-68h] BYREF
  __int64 *v24; // [rsp+190h] [rbp+18h] BYREF
  struct IUnknown v25; // [rsp+198h] [rbp+20h] BYREF

  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  HasKey = 0;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v25);
  try
  {
    Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
      a2,
      v12,
      (struct Windows::Internal::UI::WindowsTip::CreativeMetadata *)&v25,
      v4);
    winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"properties");
    if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
            &v25,
            v15) )
    {
      v7 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v15);
      winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"Creative is missing properties object");
      winrt::hresult_invalid_argument::hresult_invalid_argument(
        (winrt::hresult_invalid_argument *)pExceptionObject,
        (const struct winrt::param::hstring *)v18,
        v7);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"properties");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      (__int64 **)&v25,
      &v24,
      v18);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"ShowAC");
      HasKey = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                 (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v24,
                 v15);
    }
    v5 = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
           &v24,
           (const struct winrt::Windows::Data::Json::JsonObject *)L"contractVersion",
           (const unsigned __int16 *)1)
       - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v8 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v15);
        winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"Unknown contract version");
        winrt::hresult_invalid_argument::hresult_invalid_argument(
          (winrt::hresult_invalid_argument *)v20,
          (const struct winrt::param::hstring *)v16,
          v8);
        throw (winrt::hresult_invalid_argument *)v20;
      }
      Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours(v23, &v24);
      std::make_pair<Windows::Internal::UI::WindowsTip::CreativeMetadata &,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours &>(
        a1,
        (winrt::impl **)v12,
        (const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)v23);
      Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(v23);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
      Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((Windows::Internal::UI::WindowsTip::CreativeMetadata *)v12);
      result = a1;
    }
    else
    {
      Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration(v23, &v24);
      std::make_pair<Windows::Internal::UI::WindowsTip::CreativeMetadata &,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours &>(
        a1,
        (winrt::impl **)v12,
        (const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)v23);
      Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(v23);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
      Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((Windows::Internal::UI::WindowsTip::CreativeMetadata *)v12);
      result = a1;
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( const winrt::hresult_error *v17 )
  {
    v9 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v15);
    v10 = (_QWORD *)winrt::hresult_error::message(v17, &v24);
    wistd::__compressed_pair<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::__compressed_pair<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(
      v16,
      v10);
    winrt::hresult_invalid_argument::hresult_invalid_argument(
      (winrt::hresult_invalid_argument *)v21,
      (const struct winrt::param::hstring *)v16,
      v9);
    throw (winrt::hresult_invalid_argument *)v21;
  }
  catch ( ... )
  {
    v11 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v15);
    winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"Failed to parse creative JSON");
    winrt::hresult_invalid_argument::hresult_invalid_argument(
      (winrt::hresult_invalid_argument *)v22,
      (const struct winrt::param::hstring *)v16,
      v11);
    throw (winrt::hresult_invalid_argument *)v22;
  }
  return result;
}
