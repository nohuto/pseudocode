/*
 * XREFs of ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z
 * Callers:
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z
 * Callees:
 *     ??0CAtlException@ATL@@QEAA@J@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z
 *     ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     swprintf_s
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        struct tagRECT *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  double v7; // xmm0_8
  int v11; // edi
  __int64 *StringValue; // rbx
  __int64 *v13; // rbx
  __int64 *NumberValue; // rbx
  __int64 *v15; // rbx
  __int64 *v16; // rbx
  __int64 *v17; // rbx
  __int64 *v18; // rbx
  __int64 *v19; // rbx
  __int64 *BooleanValue; // rbx
  __int64 *v21; // rbx
  __int64 *v22; // rbx
  __int64 *v23; // rbx
  __int64 *v24; // rbx
  __int64 *v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // r15
  __int64 *v28; // rbx
  __int64 *v29; // rbx
  __int64 *v30; // rbx
  __int64 *v31; // rbx
  __int64 *v32; // rbx
  __int64 *v33; // rbx
  __int64 *v34; // rbx
  winrt::hstring *v35; // rax
  __int64 *v36; // rbx
  __int64 *v37; // rbx
  __int64 *v38; // rbx
  __int64 *v39; // rbx
  unsigned int *v41; // rax
  unsigned int *v42; // r8
  unsigned int *v43; // rax
  unsigned int *v44; // r8
  unsigned int *v45; // rax
  unsigned int *v46; // r8
  __int64 v47; // [rsp+20h] [rbp-E0h]
  __int64 v48; // [rsp+28h] [rbp-D8h]
  __int64 v49; // [rsp+30h] [rbp-D0h]
  bool v50[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown v51; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53[4]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 pExceptionObject[4]; // [rsp+78h] [rbp-88h] BYREF
  int v55; // [rsp+98h] [rbp-68h]
  __int64 v56; // [rsp+A0h] [rbp-60h] BYREF
  struct IUnknown v57; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v58; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v59[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v60[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v61[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v62[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v63[8]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v64[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v65[8]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v66[8]; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v67; // [rsp+F8h] [rbp-8h] BYREF
  volatile signed __int32 *v68; // [rsp+100h] [rbp+0h] BYREF
  bool v69[8]; // [rsp+108h] [rbp+8h] BYREF
  bool v70[16]; // [rsp+110h] [rbp+10h] BYREF
  wchar_t Buffer[32]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t v72[64]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t v73[64]; // [rsp+1E0h] [rbp+E0h] BYREF

  v58 = a1;
  v11 = 0;
  v55 = 0;
  if ( swprintf_s(Buffer, 0x20uLL, L"0x%p", a3) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v53);
    v43 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v52, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v43, v44);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  if ( swprintf_s(v72, 0x40uLL, L"%d,%d,%d,%d", *a4, a4[1], a4[2], a4[3]) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v53);
    v45 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v52, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v45, v46);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  LODWORD(v49) = a5->bottom;
  LODWORD(v48) = a5->right;
  LODWORD(v47) = a5->top;
  if ( swprintf_s(v73, 0x40uLL, L"%d,%d,%d,%d", (unsigned int)a5->left, v47, v48, v49) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v53);
    v41 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v52, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v41, v42);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v51);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, a6);
  StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                             (const struct winrt::param::hstring *)v50,
                             (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"campaignId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    StringValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, a7);
  v13 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"contentId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v13);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  NumberValue = winrt::Windows::Data::Json::JsonValue::CreateNumberValue(v7, (double)*(int *)(a2 + 8));
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"template");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    v53,
    NumberValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, Buffer);
  v15 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"hwnd");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, v72);
  v16 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"rect");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, v73);
  v17 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"weight");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v17);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"button1");
  v18 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button1Uri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v18);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"button2");
  v19 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button2Uri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v19);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  BooleanValue = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v50, *(_BYTE *)(a2 + 16));
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"isUserInteractionRequiredForDismissal");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    v53,
    BooleanValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  v53[0] = *(_QWORD *)(a2 + 48);
  v21 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label1");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v21);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  v53[0] = *(_QWORD *)(a2 + 56);
  v22 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label2");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v22);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  v53[0] = *(_QWORD *)(a2 + 64);
  v23 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v50,
                     (__int64)v53);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"label3");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    pExceptionObject,
    v23);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  v24 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v50, *(_BYTE *)a2);
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"isGuidedTour");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    v53,
    v24);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
  {
    v25 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v50, (*(_DWORD *)(a2 + 12) & 0x200) != 0);
    winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"useRawTreeWalker");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v51,
      v53,
      v25);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v50);
  }
  winrt::Windows::Data::Json::JsonArray::JsonArray(&v57);
  v26 = *(_QWORD *)(a2 + 72);
  v27 = *(_QWORD *)(a2 + 80);
  while ( v26 != v27 )
  {
    winrt::Windows::Data::Json::JsonObject::JsonObject(&v52);
    v53[0] = *(_QWORD *)v26;
    v28 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v59,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"visualObject");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v28);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v59);
    v53[0] = *(_QWORD *)(v26 + 8);
    v29 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v60,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"title");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v29);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v60);
    v53[0] = *(_QWORD *)(v26 + 16);
    v30 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v61,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"content");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v30);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v61);
    v53[0] = *(_QWORD *)(v26 + 48);
    v31 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v62,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"anchorText");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v31);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v62);
    v53[0] = *(_QWORD *)(v26 + 56);
    v32 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v63,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"subtitle");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v32);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v63);
    v53[0] = *(_QWORD *)(v26 + 64);
    v33 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v64,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"imageUri");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v33);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v64);
    v53[0] = *(_QWORD *)(v26 + 96);
    v34 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v65,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"altText");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v34);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v65);
    if ( *(_QWORD *)(v26 + 88) )
    {
      v35 = winrt::hstring::hstring((winrt::hstring *)&v67, (winrt::impl **)(v26 + 88));
      v11 |= 2u;
    }
    else
    {
      v35 = winrt::hstring::hstring((winrt::hstring *)&v68, L"transparent");
      v11 |= 1u;
    }
    v55 = v11;
    v53[0] = *(_QWORD *)v35;
    v36 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v66,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"background");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v36);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v66);
    if ( (v11 & 2) != 0 )
    {
      v11 &= ~2u;
      v55 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v67);
    }
    if ( (v11 & 1) != 0 )
    {
      v11 &= ~1u;
      v55 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v68);
    }
    v53[0] = *(_QWORD *)(v26 + 72);
    v37 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v69,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"imageMargin");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v37);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v69);
    v38 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v70, *(_BYTE *)(v26 + 80));
    winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"isImageQualifiedForLightTheme");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      v53,
      v38);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v70);
    v53[0] = *(_QWORD *)(v26 + 104);
    v39 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)&v58,
                       (__int64)v53);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"rating");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v52,
      pExceptionObject,
      v39);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v58);
    if ( v52.lpVtbl )
    {
      *(_QWORD *)v50 = 0LL;
      (*(void (__fastcall **)(IUnknownVtbl *, void *, bool *))v52.lpVtbl->QueryInterface)(
        v52.lpVtbl,
        &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
        v50);
      v56 = *(_QWORD *)v50;
    }
    else
    {
      v56 = 0LL;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Append(
      &v57,
      &v56);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v56);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v52);
    v26 += 112LL;
  }
  if ( v57.lpVtbl )
  {
    *(_QWORD *)v50 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, bool *))v57.lpVtbl->QueryInterface)(
      v57.lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      v50);
    v56 = *(_QWORD *)v50;
  }
  else
  {
    v56 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, L"steps");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v51,
    v53,
    &v56);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v56);
  winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(&v51, a1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v57);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v51);
  return a1;
}
