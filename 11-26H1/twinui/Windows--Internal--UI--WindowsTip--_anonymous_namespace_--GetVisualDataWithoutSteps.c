/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180348DE0
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x18034859C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0 (--0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NXZ @ 0x180207344 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180325768 (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032B000 (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PE.c)
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBGH@Z @ 0x18032B0AC (-GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@.c)
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032B108 (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Js.c)
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032B4AC (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Data@.c)
 *     ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@Uhstring@winrt@@@Z @ 0x18032EA78 (-ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA-AW4SoftLandingOptions@SoftLanding@2.c)
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingTemplateType@SoftLanding@234@Uhstring@winrt@@@Z @ 0x18032EBD8 (-ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA-AW4SoftLandingTemplateType@SoftLandi.c)
 *     ?ValidatePropertyExists@WindowsTip@UI@Internal@Windows@@YAXAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032F194 (-ValidatePropertyExists@WindowsTip@UI@Internal@Windows@@YAXAEBUJsonObject@Json@Data@4winrt@@PEBG.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps(
        __int64 a1,
        __int64 **a2)
{
  int OptionalNumericProperty; // eax
  winrt::hstring *v5; // rax
  int v6; // eax
  const unsigned __int16 *v7; // r8
  char OptionalBoolProperty; // si
  winrt::hstring *v9; // rax
  int v10; // eax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  char v13; // al
  const unsigned __int16 *v14; // r8
  __int64 *StringProperty; // rax
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const struct winrt::impl::slim_source_location *v24; // rbx
  const struct winrt::impl::slim_source_location *v25; // rbx
  const struct winrt::impl::slim_source_location *v26; // rbx
  const struct winrt::impl::slim_source_location *v27; // rbx
  volatile signed __int32 *v28; // [rsp+20h] [rbp-C8h] BYREF
  int v29; // [rsp+28h] [rbp-C0h]
  _BYTE v30[32]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v31[24]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v33[24]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v34[24]; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v35[56]; // [rsp+B0h] [rbp-38h] BYREF
  winrt::impl *v36; // [rsp+100h] [rbp+18h] BYREF
  winrt::impl *v37; // [rsp+108h] [rbp+20h] BYREF

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v29 = 1;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl) )
    {
      if ( (int)Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                  a2,
                  (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                  (const unsigned __int16 *)3) <= 3 )
        OptionalNumericProperty = 3;
      else
        OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                                    a2,
                                    (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                                    (const unsigned __int16 *)3);
    }
    else
    {
      OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                                  a2,
                                  (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                                  0LL);
    }
    *(_DWORD *)(a1 + 4) = OptionalNumericProperty;
    Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v37, a2, L"templateName");
    v5 = winrt::hstring::hstring((winrt::hstring *)&v28, &v37);
    v6 = Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(v5);
    *(_DWORD *)(a1 + 8) = v6;
    if ( v6 == 3 )
    {
      v24 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v31);
      winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"Rating template has been deprecated");
      winrt::hresult_invalid_argument::hresult_invalid_argument(
        (winrt::hresult_invalid_argument *)pExceptionObject,
        (const struct winrt::param::hstring *)v30,
        v24);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v36, (__int64)a2, L"alignment");
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                             (Windows::Internal::UI::WindowsTip *)a2,
                             (const struct winrt::Windows::Data::Json::JsonObject *)L"useRawTreeWalker",
                             v7);
    v9 = winrt::hstring::hstring((winrt::hstring *)&v28, &v36);
    v10 = Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(v9);
    if ( OptionalBoolProperty )
      v10 |= 0x200u;
    *(_DWORD *)(a1 + 12) = v10;
    *(_BYTE *)(a1 + 16) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                            (Windows::Internal::UI::WindowsTip *)a2,
                            (const struct winrt::Windows::Data::Json::JsonObject *)L"isUserInteractionRequiredForDismissal",
                            v11);
    v13 = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
            (Windows::Internal::UI::WindowsTip *)a2,
            (const struct winrt::Windows::Data::Json::JsonObject *)L"isGuidedTour",
            v12);
    *(_BYTE *)a1 = v13;
    if ( v13 )
    {
      if ( *(_DWORD *)(a1 + 8) != 2 && *(_DWORD *)(a1 + 8) != 4 )
      {
        v25 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v31);
        winrt::param::hstring::hstring(
          (winrt::param::hstring *)v30,
          L"For guided tours, the template must be one with buttons");
        winrt::hresult_invalid_argument::hresult_invalid_argument(
          (winrt::hresult_invalid_argument *)v33,
          (const struct winrt::param::hstring *)v30,
          v25);
        throw (winrt::hresult_invalid_argument *)v33;
      }
      StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v28, a2, L"finalButton_content");
      if ( (__int64 *)(a1 + 64) != StringProperty )
      {
        v16 = *StringProperty;
        *StringProperty = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 64), v16);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
      if ( !*(_QWORD *)(a1 + 64) )
      {
        v26 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v31);
        winrt::param::hstring::hstring(
          (winrt::param::hstring *)v30,
          L"finalButtonText is required for guided tours and cannot be empty");
        winrt::hresult_invalid_argument::hresult_invalid_argument(
          (winrt::hresult_invalid_argument *)v34,
          (const struct winrt::param::hstring *)v30,
          v26);
        throw (winrt::hresult_invalid_argument *)v34;
      }
    }
    if ( *(_DWORD *)(a1 + 8) == 2 || *(_DWORD *)(a1 + 8) == 4 )
    {
      v17 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v28, a2, L"button1_content");
      if ( (__int64 *)(a1 + 48) != v17 )
      {
        v18 = *v17;
        *v17 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 48), v18);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
      v19 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v28, a2, L"button2_content");
      if ( (__int64 *)(a1 + 56) != v19 )
      {
        v20 = *v19;
        *v19 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 56), v20);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
      if ( !*(_BYTE *)a1 )
      {
        Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
          (Windows::Internal::UI::WindowsTip *)a2,
          (const struct winrt::Windows::Data::Json::JsonObject *)L"onButton1Click",
          v21);
        Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
          (Windows::Internal::UI::WindowsTip *)a2,
          (const struct winrt::Windows::Data::Json::JsonObject *)L"onButton2Click",
          v22);
        winrt::hstring::operator=((winrt::hstring *)(a1 + 24), L"onButton1Click");
        winrt::hstring::operator=((winrt::hstring *)(a1 + 32), L"onButton2Click");
      }
    }
    else
    {
      Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
        (Windows::Internal::UI::WindowsTip *)a2,
        (const struct winrt::Windows::Data::Json::JsonObject *)L"onClick",
        v14);
      winrt::hstring::operator=((winrt::hstring *)(a1 + 40), L"onClick");
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( ... )
  {
    v27 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v31);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v30,
      L"Failed to parse creative properties due to malformed JSON structure");
    winrt::hresult_invalid_argument::hresult_invalid_argument(
      (winrt::hresult_invalid_argument *)v35,
      (const struct winrt::param::hstring *)v30,
      v27);
    throw (winrt::hresult_invalid_argument *)v35;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v36);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
  return a1;
}
