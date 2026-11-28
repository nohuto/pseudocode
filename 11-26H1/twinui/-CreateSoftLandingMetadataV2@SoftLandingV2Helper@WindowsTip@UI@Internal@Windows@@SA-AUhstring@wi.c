/*
 * XREFs of ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z @ 0x1803278BC
 * Callers:
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z @ 0x18033A518 (-UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     swprintf_s @ 0x18010720C (swprintf_s.c)
 *     ??0CAtlException@ATL@@QEAA@J@Z @ 0x1801FE454 (--0CAtlException@ATL@@QEAA@J@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE5F8 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180324F0C (--0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180324F84 (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x180325D14 (-Append@-$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJ.c)
 *     ?CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z @ 0x180326B04 (-CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z.c)
 *     ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z @ 0x180326E88 (-CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1803282FC (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x18032ECD0 (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18032EE54 (-Stringify@-$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@wi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  double v7; // xmm0_8
  int v11; // edi
  __int64 StringValue; // rbx
  __int64 v13; // rbx
  _QWORD *NumberValue; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  _QWORD *BooleanValue; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  _QWORD *v24; // rbx
  _QWORD *v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // r15
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // rbx
  winrt::hstring *v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rbx
  _QWORD *v38; // rbx
  __int64 v39; // rbx
  ATL::CAtlException *v41; // rax
  ATL::CAtlException *v42; // rax
  ATL::CAtlException *v43; // rax
  __int64 v44; // [rsp+20h] [rbp-E0h]
  __int64 v45; // [rsp+28h] [rbp-D8h]
  __int64 v46; // [rsp+30h] [rbp-D0h]
  bool v47[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown v48; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown v49; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v50[4]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+78h] [rbp-88h] BYREF
  int v52; // [rsp+98h] [rbp-68h]
  __int64 v53; // [rsp+A0h] [rbp-60h] BYREF
  struct IUnknown v54; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v56[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v57[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v58[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v59[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v60[8]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v61[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v62[8]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v63[8]; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v64; // [rsp+F8h] [rbp-8h] BYREF
  volatile signed __int32 *v65; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v66[8]; // [rsp+108h] [rbp+8h] BYREF
  bool v67[16]; // [rsp+110h] [rbp+10h] BYREF
  wchar_t Buffer[32]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t v69[64]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t v70[64]; // [rsp+1E0h] [rbp+E0h] BYREF

  v55 = a1;
  v11 = 0;
  v52 = 0;
  if ( swprintf_s(Buffer, 0x20uLL, L"0x%p", a3) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v50);
    v42 = ATL::CAtlException::CAtlException((ATL::CAtlException *)&v49, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v42);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  if ( swprintf_s(v69, 0x40uLL, L"%d,%d,%d,%d", *a4, a4[1], a4[2], a4[3]) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v50);
    v43 = ATL::CAtlException::CAtlException((ATL::CAtlException *)&v49, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v43);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  LODWORD(v46) = a5[3];
  LODWORD(v45) = a5[2];
  LODWORD(v44) = a5[1];
  if ( swprintf_s(v70, 0x40uLL, L"%d,%d,%d,%d", *a5, v44, v45, v46) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v50);
    v41 = ATL::CAtlException::CAtlException((ATL::CAtlException *)&v49, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v41);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, a6);
  StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"campaignId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    StringValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, a7);
  v13 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"contentId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v13);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  NumberValue = winrt::Windows::Data::Json::JsonValue::CreateNumberValue(v7, (double)*(int *)(a2 + 8));
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"template");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    v50,
    NumberValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, Buffer);
  v15 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"hwnd");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, v69);
  v16 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"rect");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, v70);
  v17 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"weight");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v17);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"button1");
  v18 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button1Uri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v18);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"button2");
  v19 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button2Uri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v19);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  BooleanValue = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue(v47, *(_BYTE *)(a2 + 16));
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"isUserInteractionRequiredForDismissal");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    v50,
    BooleanValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  v50[0] = *(_QWORD *)(a2 + 48);
  v21 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label1");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v21);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  v50[0] = *(_QWORD *)(a2 + 56);
  v22 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label2");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v22);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  v50[0] = *(_QWORD *)(a2 + 64);
  v23 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v47);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label3");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    pExceptionObject,
    v23);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  v24 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue(v47, *(_BYTE *)a2);
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"isGuidedTour");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    v50,
    v24);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
  {
    v25 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue(v47, (*(_DWORD *)(a2 + 12) & 0x200) != 0);
    winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"useRawTreeWalker");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v48,
      v50,
      v25);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v47);
  }
  winrt::Windows::Data::Json::JsonArray::JsonArray(&v54);
  v26 = *(_QWORD *)(a2 + 72);
  v27 = *(_QWORD *)(a2 + 80);
  while ( v26 != v27 )
  {
    winrt::Windows::Data::Json::JsonObject::JsonObject(&v49);
    v50[0] = *(_QWORD *)v26;
    v28 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v56);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"visualObject");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v28);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v56);
    v50[0] = *(_QWORD *)(v26 + 8);
    v29 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v57);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"title");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v29);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v57);
    v50[0] = *(_QWORD *)(v26 + 16);
    v30 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v58);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"content");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v30);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v58);
    v50[0] = *(_QWORD *)(v26 + 48);
    v31 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v59);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"anchorText");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v31);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v59);
    v50[0] = *(_QWORD *)(v26 + 56);
    v32 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v60);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"subtitle");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v32);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v60);
    v50[0] = *(_QWORD *)(v26 + 64);
    v33 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v61);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"imageUri");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v33);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v61);
    v50[0] = *(_QWORD *)(v26 + 96);
    v34 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v62);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"altText");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v34);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v62);
    if ( *(_QWORD *)(v26 + 88) )
    {
      v35 = winrt::hstring::hstring((winrt::hstring *)&v64, (winrt::impl **)(v26 + 88));
      v11 |= 2u;
    }
    else
    {
      v35 = winrt::hstring::hstring((winrt::hstring *)&v65, L"transparent");
      v11 |= 1u;
    }
    v52 = v11;
    v50[0] = *(_QWORD *)v35;
    v36 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v63);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"background");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v36);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v63);
    if ( (v11 & 2) != 0 )
    {
      v11 &= ~2u;
      v52 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v64);
    }
    if ( (v11 & 1) != 0 )
    {
      v11 &= ~1u;
      v52 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v65);
    }
    v50[0] = *(_QWORD *)(v26 + 72);
    v37 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)v66);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"imageMargin");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v37);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v66);
    v38 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue(v67, *(_BYTE *)(v26 + 80));
    winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"isImageQualifiedForLightTheme");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      v50,
      v38);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v67);
    v50[0] = *(_QWORD *)(v26 + 104);
    v39 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v55);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"rating");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      &v49,
      pExceptionObject,
      v39);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v55);
    if ( v49.__vftable )
    {
      *(_QWORD *)v47 = 0LL;
      (*(void (__fastcall **)(IUnknown_vtbl *, void *, bool *))v49.QueryInterface)(
        v49.__vftable,
        &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
        v47);
      v53 = *(_QWORD *)v47;
    }
    else
    {
      v53 = 0LL;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Append(
      &v54,
      &v53);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v53);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v49);
    v26 += 112LL;
  }
  if ( v54.__vftable )
  {
    *(_QWORD *)v47 = 0LL;
    (*(void (__fastcall **)(IUnknown_vtbl *, void *, bool *))v54.QueryInterface)(
      v54.__vftable,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      v47);
    v53 = *(_QWORD *)v47;
  }
  else
  {
    v53 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v50, L"steps");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v48,
    v50,
    &v53);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v53);
  winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(&v48, a1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v54);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v48);
  return a1;
}
