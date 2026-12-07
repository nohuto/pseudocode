/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep(
        __int64 a1,
        int a2,
        __int64 **a3)
{
  volatile signed __int32 **v6; // r12
  volatile signed __int32 **v7; // r13
  volatile signed __int32 **v8; // r14
  volatile signed __int32 **v9; // rsi
  __int64 *StringProperty; // rax
  volatile signed __int32 *v11; // rdx
  winrt::hstring *v12; // rax
  winrt::hstring *v13; // rax
  volatile signed __int32 *v14; // rdx
  __int64 *v15; // rax
  volatile signed __int32 *v16; // rdx
  __int64 *v17; // rax
  volatile signed __int32 *v18; // rdx
  __int64 *OptionalStringProperty; // rax
  volatile signed __int32 *v20; // rdx
  __int64 *v21; // rax
  volatile signed __int32 *v22; // rdx
  __int64 *v23; // rax
  volatile signed __int32 *v24; // rdx
  __int64 *v25; // rax
  volatile signed __int32 *v26; // rdx
  __int64 *v27; // rax
  volatile signed __int32 *v28; // rdx
  const unsigned __int16 *v29; // r8
  __int64 *v30; // rax
  volatile signed __int32 *v31; // rdx
  __int64 *v32; // rax
  volatile signed __int32 *v33; // rdx
  __int64 *ImagePathProperty; // rax
  __int64 *v35; // rax
  volatile signed __int32 *v36; // rdx
  volatile signed __int32 *v37; // rdx
  const unsigned __int16 *v38; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  volatile signed __int32 *v40; // rdx
  _BYTE v42[8]; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v43[2]; // [rsp+30h] [rbp-10h] BYREF
  winrt::impl *v44; // [rsp+98h] [rbp+58h] BYREF

  *(_QWORD *)a1 = 0LL;
  v6 = (volatile signed __int32 **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v7 = (volatile signed __int32 **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = (volatile signed __int32 **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v9 = (volatile signed __int32 **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v44, a3, L"visualObject");
  if ( (__int64 *)a1 != StringProperty )
  {
    v11 = (volatile signed __int32 *)*StringProperty;
    *StringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a1, v11);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
  Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v44, a3, L"visualFallbackObject");
  v12 = winrt::hstring::hstring((winrt::hstring *)v42, &v44);
  v13 = Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName((winrt::hstring *)v43, v12);
  if ( v7 != (volatile signed __int32 **)v13 )
  {
    v14 = *(volatile signed __int32 **)v13;
    *(_QWORD *)v13 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(v7, v14);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v15 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v43, a3, L"text1");
  if ( v6 != (volatile signed __int32 **)v15 )
  {
    v16 = (volatile signed __int32 *)*v15;
    *v15 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(v6, v16);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v17 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v43, a3, L"text2");
  if ( (__int64 *)(a1 + 16) != v17 )
  {
    v18 = (volatile signed __int32 *)*v17;
    *v17 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 16), v18);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  OptionalStringProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                             (__int64 *)v43,
                             a3,
                             L"text1Fallback");
  if ( (__int64 *)(a1 + 32) != OptionalStringProperty )
  {
    v20 = (volatile signed __int32 *)*OptionalStringProperty;
    *OptionalStringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 32), v20);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v21 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v43, a3, L"text2Fallback");
  if ( (__int64 *)(a1 + 40) != v21 )
  {
    v22 = (volatile signed __int32 *)*v21;
    *v21 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 40), v22);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v23 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v43, a3, L"anchorText");
  if ( (__int64 *)(a1 + 48) != v23 )
  {
    v24 = (volatile signed __int32 *)*v23;
    *v23 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 48), v24);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v25 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v43, a3, L"text3");
  if ( (__int64 *)(a1 + 56) != v25 )
  {
    v26 = (volatile signed __int32 *)*v25;
    *v25 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 56), v26);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  v27 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v43, a3, L"backgroundColor");
  if ( (__int64 *)(a1 + 88) != v27 )
  {
    v28 = (volatile signed __int32 *)*v27;
    *v27 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 88), v28);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  *(_BYTE *)(a1 + 80) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                          a3,
                          (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
                          v29);
  v30 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v43, a3, L"imageMargin");
  if ( (__int64 *)(a1 + 72) != v30 )
  {
    v31 = (volatile signed __int32 *)*v30;
    *v30 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 72), v31);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  if ( a2 == 1 || a2 == 4 )
  {
    v35 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v43, a3, L"hero.alt");
    if ( v9 != (volatile signed __int32 **)v35 )
    {
      v36 = (volatile signed __int32 *)*v35;
      *v35 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v9, v36);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty((__int64 *)v43, a3, L"hero");
  }
  else
  {
    v32 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v43, a3, L"tile.alt");
    if ( v9 != (volatile signed __int32 **)v32 )
    {
      v33 = (volatile signed __int32 *)*v32;
      *v32 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(v9, v33);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty((__int64 *)v43, a3);
  }
  if ( v8 != (volatile signed __int32 **)ImagePathProperty )
  {
    v37 = (volatile signed __int32 *)*ImagePathProperty;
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
      v40 = *(volatile signed __int32 **)NumericPropertyAsString;
      *(_QWORD *)NumericPropertyAsString = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 104), v40);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v43);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
  return a1;
}
