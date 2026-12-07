/*
 * XREFs of ?GetViewTypeFromExperienceId@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 * Callers:
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$InvalidExperienceId@PEBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Candidates@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Clipboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Default@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Dictation@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?DictationLauncher@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Emoji@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?EmojiOnKeyboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Gamepad@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Handwriting@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?InputCompanion@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?LanguageBar@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?OnScreenKeyboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Other@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?SmartActions@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Symbols@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall KeyboardHosting::GetViewTypeFromExperienceId(__int64 a1, __int64 a2)
{
  int *v4; // rdi
  int v5; // r14d
  const WCHAR *v6; // rsi
  const WCHAR *v7; // rax
  __int64 v8; // r9
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // rdx
  const WCHAR *v40; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v41; // [rsp+78h] [rbp+48h] BYREF

  if ( __TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA);
    if ( __TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA == -1 )
    {
      v10 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Default(&v40);
      `KeyboardHosting::GetViewTypeFromExperienceId'::`2'::uriSchemes = 0;
      v11 = *v10;
      *v10 = 0LL;
      qword_180932E38 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      v12 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Candidates(&v41);
      dword_180932E40 = 1;
      v13 = *v12;
      *v12 = 0LL;
      qword_180932E48 = v13;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      v14 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Emoji(&v40);
      dword_180932E50 = 2;
      v15 = *v14;
      *v14 = 0LL;
      qword_180932E58 = v15;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      v16 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Symbols(&v41);
      dword_180932E60 = 2;
      v17 = *v16;
      *v16 = 0LL;
      qword_180932E68 = v17;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      v18 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Clipboard(&v40);
      dword_180932E70 = 3;
      v19 = *v18;
      *v18 = 0LL;
      qword_180932E78 = v19;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      v20 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Dictation(&v41);
      dword_180932E80 = 4;
      v21 = *v20;
      *v20 = 0LL;
      qword_180932E88 = v21;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      v22 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::LanguageBar(&v40);
      dword_180932E90 = 5;
      v23 = *v22;
      *v22 = 0LL;
      qword_180932E98 = v23;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      v24 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::EmojiOnKeyboard(&v41);
      dword_180932EA0 = 6;
      v25 = *v24;
      *v24 = 0LL;
      qword_180932EA8 = v25;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      v26 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Handwriting(&v40);
      dword_180932EB0 = 7;
      v27 = *v26;
      *v26 = 0LL;
      qword_180932EB8 = v27;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      v28 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::OnScreenKeyboard(&v41);
      dword_180932EC0 = 8;
      v29 = *v28;
      *v28 = 0LL;
      qword_180932EC8 = v29;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      v30 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::InputCompanion(&v40);
      dword_180932ED0 = 9;
      v31 = *v30;
      *v30 = 0LL;
      qword_180932ED8 = v31;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      v32 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Other(&v41);
      dword_180932EE0 = 11;
      v33 = *v32;
      *v32 = 0LL;
      qword_180932EE8 = v33;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      v34 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::DictationLauncher(&v40);
      dword_180932EF0 = 12;
      v35 = *v34;
      *v34 = 0LL;
      qword_180932EF8 = v35;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      v36 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::SmartActions(&v41);
      dword_180932F00 = 13;
      v37 = *v36;
      *v36 = 0LL;
      qword_180932F08 = v37;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      v38 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Gamepad((__int64 *)&v40);
      dword_180932F10 = 14;
      v39 = *v38;
      *v38 = 0LL;
      qword_180932F18 = v39;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
      atexit(`KeyboardHosting::GetViewTypeFromExperienceId'::`2'::`dynamic atexit destructor for 'uriSchemes'');
      Init_thread_footer(&__TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA);
    }
  }
  v4 = &`KeyboardHosting::GetViewTypeFromExperienceId'::`2'::uriSchemes;
  v5 = *(_DWORD *)(a2 + 8);
  v6 = *(const WCHAR **)a2;
  while ( 1 )
  {
    v7 = winrt::hstring::c_str((winrt::hstring *)(v4 + 2));
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    if ( CompareStringOrdinal(v6, v5, v7, v8, 1) == 2 )
    {
      break;
    }
    v4 += 4;
    if ( v4 == &__TSS0__1__IsRunningOnServerSku__YA_NXZ_4HA )
    {
      v40 = v6;
      TouchKeyboardExperienceTelemetryLogger::InvalidExperienceId<unsigned short const *>(&v40);
      *(_BYTE *)(a1 + 4) = 0;
      return a1;
    }
  }
  *(_DWORD *)a1 = *v4;
  *(_BYTE *)(a1 + 4) = 1;
  return a1;
}
