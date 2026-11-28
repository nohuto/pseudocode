/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180347BEC (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0 (--0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B7B8 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1803323FC (--1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x1803481F4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180348DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject @ 0x180349168 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateGuidedTourStepObject.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency @ 0x180349510 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateStepsImageConsistency.c)
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z @ 0x180349840 (-push_back@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$all.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours(
        __int64 a1,
        __int64 **a2)
{
  __int64 v4; // rdx
  __int64 CreativeStepVisualDataFromStepObject; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  const struct winrt::impl::slim_source_location *v18; // rbx
  const struct winrt::impl::slim_source_location *v19; // rbx
  const struct winrt::impl::slim_source_location *v20; // rbx
  __int64 v21[4]; // [rsp+20h] [rbp-148h] BYREF
  int v22; // [rsp+40h] [rbp-128h]
  __int64 v23; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v24[32]; // [rsp+50h] [rbp-118h] BYREF
  volatile signed __int32 *v25[14]; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v26[24]; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE v28[24]; // [rsp+110h] [rbp-58h] BYREF
  __int64 v29[8]; // [rsp+128h] [rbp-40h] BYREF
  __int64 v30; // [rsp+180h] [rbp+18h] BYREF
  __int64 v31; // [rsp+188h] [rbp+20h] BYREF

  Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps(a1);
  v22 = 1;
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step1");
  try
  {
    if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
            v21)
      || (winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step2"),
          !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
             (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
             v21)) )
    {
      v18 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v21);
      winrt::param::hstring::hstring((winrt::param::hstring *)v24, L"step1 and step2 are required for guided tours");
      winrt::hresult_invalid_argument::hresult_invalid_argument(
        (winrt::hresult_invalid_argument *)pExceptionObject,
        (const struct winrt::param::hstring *)v24,
        v18);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step1");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      a2,
      &v23,
      v21);
    CreativeStepVisualDataFromStepObject = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                                             (__int64)v25,
                                             v4,
                                             (Windows::Internal::UI::WindowsTip *)&v23);
    v6 = a1 + 72;
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(
      a1 + 72,
      CreativeStepVisualDataFromStepObject);
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v25);
    winrt::param::hstring::hstring((winrt::param::hstring *)v29, L"step2");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      a2,
      &v31,
      v29);
    v8 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
           (__int64)v25,
           v7,
           (Windows::Internal::UI::WindowsTip *)&v31);
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v8);
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v25);
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step3");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           v21)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 2 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step3");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v30,
        v21);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v30) )
      {
        v10 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                (__int64)v25,
                v9,
                (Windows::Internal::UI::WindowsTip *)&v30);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v10);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v25);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v30);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step4");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           v21)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 3 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step4");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v30,
        v21);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v30) )
      {
        v12 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                (__int64)v25,
                v11,
                (Windows::Internal::UI::WindowsTip *)&v30);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v12);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v25);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v30);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step5");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           v21)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 4 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step5");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v30,
        v21);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v30) )
      {
        v14 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                (__int64)v25,
                v13,
                (Windows::Internal::UI::WindowsTip *)&v30);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v14);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v25);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v30);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step6");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           v21)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 5 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step6");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v30,
        v21);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v30) )
      {
        v16 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                (__int64)v25,
                v15,
                (Windows::Internal::UI::WindowsTip *)&v30);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v16);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v25);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v30);
    }
    if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) < 2 )
    {
      v19 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v21);
      winrt::param::hstring::hstring((winrt::param::hstring *)v24, L"Guided tour must have at least two steps");
      winrt::hresult_invalid_argument::hresult_invalid_argument(
        (winrt::hresult_invalid_argument *)v26,
        (const struct winrt::param::hstring *)v24,
        v19);
      throw (winrt::hresult_invalid_argument *)v26;
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( ... )
  {
    v20 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v21);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v24,
      L"Failed to parse guided tour steps due to malformed JSON structure");
    winrt::hresult_invalid_argument::hresult_invalid_argument(
      (winrt::hresult_invalid_argument *)v28,
      (const struct winrt::param::hstring *)v24,
      v20);
    throw (winrt::hresult_invalid_argument *)v28;
  }
  Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency(v6);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v31);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v23);
  return a1;
}
