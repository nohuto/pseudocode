/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x1803481F4
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0 (--0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032AF64 (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@J.c)
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032B000 (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PE.c)
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032B108 (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Js.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B7B8 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty @ 0x180348B10 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetHeroAltProperty.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty @ 0x180348BE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetHeroImageProperty.c)
 *     ?GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180348CDC (-GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@D.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject @ 0x180349168 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateGuidedTourStepObject.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
        __int64 a1,
        __int64 a2,
        Windows::Internal::UI::WindowsTip *a3)
{
  __int64 *v5; // r14
  __int64 *v6; // rsi
  __int64 *v7; // r13
  __int64 *v8; // r15
  __int64 *v9; // r12
  __int64 *StringPropertySafe; // rax
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rdx
  __int64 *HeroImageProperty; // rax
  __int64 v17; // rdx
  __int64 *HeroAltProperty; // rax
  __int64 v19; // rdx
  __int64 *OptionalStringProperty; // rax
  __int64 v21; // rdx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 *v24; // rax
  __int64 v25; // rdx
  const unsigned __int16 *v26; // r8
  __int64 *v27; // rax
  __int64 v28; // rdx
  const unsigned __int16 *v29; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  __int64 v31; // rdx
  const struct winrt::impl::slim_source_location *v33; // rbx
  const struct winrt::impl::slim_source_location *v34; // rbx
  const struct winrt::impl::slim_source_location *v35; // rbx
  _QWORD v36[4]; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v37[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v38[24]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v40[32]; // [rsp+90h] [rbp-48h] BYREF
  volatile signed __int32 *v41; // [rsp+F8h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  v5 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  v6 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v7 = (__int64 *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = (__int64 *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v9 = (__int64 *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( !(unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(a3) )
  {
    v34 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v37);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v36,
      L"Step object is missing required fields (text1, text2, visualObject)");
    winrt::hresult_invalid_argument::hresult_invalid_argument(
      (winrt::hresult_invalid_argument *)v38,
      (const struct winrt::param::hstring *)v36,
      v34);
    throw (winrt::hresult_invalid_argument *)v38;
  }
  try
  {
    StringPropertySafe = (__int64 *)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v41, a3, L"visualObject");
    if ( (__int64 *)a1 != StringPropertySafe )
    {
      v11 = *StringPropertySafe;
      *StringPropertySafe = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)a1, v11);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    v12 = (__int64 *)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v41, a3, L"text1");
    if ( v5 != v12 )
    {
      v13 = *v12;
      *v12 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v5, v13);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    v14 = (__int64 *)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v41, a3, L"text2");
    if ( v6 != v14 )
    {
      v15 = *v14;
      *v14 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v6, v15);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    if ( !*(_QWORD *)a1 || !*v5 || !*v6 )
    {
      v33 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v37);
      winrt::param::hstring::hstring((winrt::param::hstring *)v36, L"Step object has empty required fields");
      winrt::hresult_invalid_argument::hresult_invalid_argument(
        (winrt::hresult_invalid_argument *)pExceptionObject,
        (const struct winrt::param::hstring *)v36,
        v33);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    HeroImageProperty = (__int64 *)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty(
                                     &v41,
                                     a3);
    if ( v8 != HeroImageProperty )
    {
      v17 = *HeroImageProperty;
      *HeroImageProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v8, v17);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    HeroAltProperty = (__int64 *)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty(&v41, a3);
    if ( v9 != HeroAltProperty )
    {
      v19 = *HeroAltProperty;
      *HeroAltProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v9, v19);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    OptionalStringProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                               &v41,
                               (__int64)a3,
                               L"anchorText");
    if ( v7 != OptionalStringProperty )
    {
      v21 = *OptionalStringProperty;
      *OptionalStringProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v7, v21);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    v22 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v41, (__int64)a3, L"text3");
    if ( (__int64 *)(a1 + 56) != v22 )
    {
      v23 = *v22;
      *v22 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 56), v23);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    v24 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v41, (__int64)a3, L"backgroundColor");
    if ( (__int64 *)(a1 + 88) != v24 )
    {
      v25 = *v24;
      *v24 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 88), v25);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    *(_BYTE *)(a1 + 80) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                            a3,
                            (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
                            v26);
    v27 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v41, (__int64)a3, L"imageMargin");
    if ( (__int64 *)(a1 + 72) != v27 )
    {
      v28 = *v27;
      *v27 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 72), v28);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    winrt::param::hstring::hstring((winrt::param::hstring *)v36, L"rating");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a3,
           v36) )
    {
      NumericPropertyAsString = Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
                                  (winrt::hstring *)&v41,
                                  (__int64 **)a3,
                                  v29);
      if ( (winrt::hstring *)(a1 + 104) != NumericPropertyAsString )
      {
        v31 = *(_QWORD *)NumericPropertyAsString;
        *(_QWORD *)NumericPropertyAsString = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 104), v31);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( ... )
  {
    v35 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v37);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v36,
      L"Failed to parse step object due to malformed JSON structure");
    winrt::hresult_invalid_argument::hresult_invalid_argument(
      (winrt::hresult_invalid_argument *)v40,
      (const struct winrt::param::hstring *)v36,
      v35);
    throw (winrt::hresult_invalid_argument *)v40;
  }
  return a1;
}
