/*
 * XREFs of _anonymous_namespace_::GetViewTypeFromExperienceId
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     ??$InvalidExperienceId@AEBQEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEBQEBG@Z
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
__int64 __fastcall anonymous_namespace_::GetViewTypeFromExperienceId(HSTRING *a1)
{
  const WCHAR *StringRawBuffer; // rdi
  int *v3; // rbx
  const WCHAR *v4; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rcx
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
  __int64 v35; // rdx
  UINT32 length; // [rsp+50h] [rbp+20h] BYREF
  const WCHAR *v37; // [rsp+58h] [rbp+28h] BYREF
  volatile signed __int32 *v38; // [rsp+60h] [rbp+30h] BYREF

  if ( dword_180932CD8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180932CD8);
    if ( dword_180932CD8 == -1 )
    {
      v6 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Default(&v37);
      dword_180932CE0 = 0;
      v7 = *v6;
      *v6 = 0LL;
      qword_180932CE8 = v7;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v8 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Candidates(&v38);
      dword_180932CF0 = 1;
      v9 = *v8;
      *v8 = 0LL;
      qword_180932CF8 = v9;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      v10 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Emoji(&v37);
      dword_180932D00 = 2;
      v11 = *v10;
      *v10 = 0LL;
      qword_180932D08 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v12 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Symbols(&v38);
      dword_180932D10 = 2;
      v13 = *v12;
      *v12 = 0LL;
      qword_180932D18 = v13;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      v14 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Clipboard(&v37);
      dword_180932D20 = 3;
      v15 = *v14;
      *v14 = 0LL;
      qword_180932D28 = v15;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v16 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Dictation(&v38);
      dword_180932D30 = 4;
      v17 = *v16;
      *v16 = 0LL;
      qword_180932D38 = v17;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      v18 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::LanguageBar(&v37);
      dword_180932D40 = 5;
      v19 = *v18;
      *v18 = 0LL;
      qword_180932D48 = v19;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v20 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::EmojiOnKeyboard(&v38);
      dword_180932D50 = 6;
      v21 = *v20;
      *v20 = 0LL;
      qword_180932D58 = v21;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      v22 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Handwriting(&v37);
      dword_180932D60 = 7;
      v23 = *v22;
      *v22 = 0LL;
      qword_180932D68 = v23;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v24 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::OnScreenKeyboard(&v38);
      dword_180932D70 = 8;
      v25 = *v24;
      *v24 = 0LL;
      qword_180932D78 = v25;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      v26 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::InputCompanion(&v37);
      dword_180932D80 = 9;
      v27 = *v26;
      *v26 = 0LL;
      qword_180932D88 = v27;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v28 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Other(&v38);
      dword_180932D90 = 11;
      v29 = *v28;
      *v28 = 0LL;
      qword_180932D98 = v29;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      v30 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::DictationLauncher(&v37);
      dword_180932DA0 = 12;
      v31 = *v30;
      *v30 = 0LL;
      qword_180932DA8 = v31;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v32 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::SmartActions(&v38);
      dword_180932DB0 = 13;
      v33 = *v32;
      *v32 = 0LL;
      qword_180932DB8 = v33;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      v34 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Gamepad((__int64 *)&v37);
      dword_180932DC0 = 14;
      v35 = *v34;
      *v34 = 0LL;
      qword_180932DC8 = v35;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      atexit(_anonymous_namespace_::GetViewTypeFromExperienceId_::_2_::_dynamic_atexit_destructor_for__uriSchemes__);
      Init_thread_footer(&dword_180932CD8);
    }
  }
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*a1, &length);
  v37 = StringRawBuffer;
  v3 = &dword_180932CE0;
  while ( 1 )
  {
    v4 = winrt::hstring::c_str((winrt::hstring *)(v3 + 2));
    if ( CompareStringOrdinal(StringRawBuffer, -1, v4, -1, 1) == 2 )
    {
      break;
    }
    v3 += 4;
    if ( v3 == (int *)&`wil::Feature<__WilFeatureTraits_Feature_UninitializeTouchKeyboardViewCoordinator>::GetImpl'::`2'::impl )
    {
      TouchKeyboardExperienceTelemetryLogger::InvalidExperienceId<unsigned short const * const &>(&v37);
      return 0xFFFFFFFFLL;
    }
  }
  return (unsigned int)*v3;
}
