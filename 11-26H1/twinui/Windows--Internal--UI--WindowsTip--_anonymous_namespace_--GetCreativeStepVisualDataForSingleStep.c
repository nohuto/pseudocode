/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep @ 0x180347E6C
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x18034859C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032ABD0 (-GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Da.c)
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032AF64 (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@J.c)
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032B000 (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PE.c)
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032B04C (-GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject.c)
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032B108 (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Js.c)
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032B4AC (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Data@.c)
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z @ 0x18032EB0C (-ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@U56@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep(
        __int64 a1,
        int a2,
        __int64 **a3)
{
  __int64 *v6; // r12
  winrt::hstring *v7; // r13
  __int64 *v8; // r14
  __int64 *v9; // rsi
  __int64 *StringProperty; // rax
  __int64 v11; // rdx
  winrt::hstring *v12; // rax
  winrt::hstring *v13; // rax
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 *OptionalStringProperty; // rax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 *v27; // rax
  __int64 v28; // rdx
  const unsigned __int16 *v29; // r8
  __int64 *v30; // rax
  __int64 v31; // rdx
  __int64 *v32; // rax
  __int64 v33; // rdx
  __int64 *ImagePathProperty; // rax
  __int64 *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rdx
  const unsigned __int16 *v38; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  __int64 v40; // rdx
  _BYTE v42[8]; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v43[2]; // [rsp+30h] [rbp-10h] BYREF
  winrt::impl *v44; // [rsp+98h] [rbp+58h] BYREF

  *(_QWORD *)a1 = 0LL;
  v6 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v7 = (winrt::hstring *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = (__int64 *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v9 = (__int64 *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v44, a3, L"visualObject");
  if ( (__int64 *)a1 != StringProperty )
  {
    v11 = *StringProperty;
    *StringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)a1, v11);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
  Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v44, (__int64)a3, L"visualFallbackObject");
  v12 = winrt::hstring::hstring((winrt::hstring *)v42, &v44);
  v13 = Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName((winrt::hstring *)v43, v12);
  if ( v7 != v13 )
  {
    v14 = *(_QWORD *)v13;
    *(_QWORD *)v13 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(v7, v14);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v15 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v43, a3, L"text1");
  if ( v6 != v15 )
  {
    v16 = *v15;
    *v15 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(v6, v16);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v17 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v43, a3, L"text2");
  if ( (__int64 *)(a1 + 16) != v17 )
  {
    v18 = *v17;
    *v17 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 16), v18);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  OptionalStringProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                             v43,
                             (__int64)a3,
                             L"text1Fallback");
  if ( (__int64 *)(a1 + 32) != OptionalStringProperty )
  {
    v20 = *OptionalStringProperty;
    *OptionalStringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 32), v20);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v21 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v43, (__int64)a3, L"text2Fallback");
  if ( (__int64 *)(a1 + 40) != v21 )
  {
    v22 = *v21;
    *v21 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 40), v22);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v23 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v43, (__int64)a3, L"anchorText");
  if ( (__int64 *)(a1 + 48) != v23 )
  {
    v24 = *v23;
    *v23 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 48), v24);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v25 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v43, (__int64)a3, L"text3");
  if ( (__int64 *)(a1 + 56) != v25 )
  {
    v26 = *v25;
    *v25 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 56), v26);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v27 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v43, (__int64)a3, L"backgroundColor");
  if ( (__int64 *)(a1 + 88) != v27 )
  {
    v28 = *v27;
    *v27 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 88), v28);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  *(_BYTE *)(a1 + 80) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                          (Windows::Internal::UI::WindowsTip *)a3,
                          (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
                          v29);
  v30 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v43, (__int64)a3, L"imageMargin");
  if ( (__int64 *)(a1 + 72) != v30 )
  {
    v31 = *v30;
    *v30 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 72), v31);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  if ( a2 == 1 || a2 == 4 )
  {
    v35 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v43, (__int64)a3, L"hero.alt");
    if ( v9 != v35 )
    {
      v36 = *v35;
      *v35 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v9, v36);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
    ImagePathProperty = (__int64 *)Windows::Internal::UI::WindowsTip::GetImagePathProperty(
                                     (__int64)v43,
                                     (__int64)a3,
                                     L"hero");
  }
  else
  {
    v32 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v43, (__int64)a3, L"tile.alt");
    if ( v9 != v32 )
    {
      v33 = *v32;
      *v32 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v9, v33);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(v43, (__int64)a3);
  }
  if ( v8 != ImagePathProperty )
  {
    v37 = *ImagePathProperty;
    *ImagePathProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(v8, v37);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  if ( a2 == 3 )
  {
    NumericPropertyAsString = Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
                                (winrt::hstring *)v43,
                                a3,
                                v38);
    if ( (winrt::hstring *)(a1 + 104) != NumericPropertyAsString )
    {
      v40 = *(_QWORD *)NumericPropertyAsString;
      *(_QWORD *)NumericPropertyAsString = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)(a1 + 104), v40);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
  return a1;
}
