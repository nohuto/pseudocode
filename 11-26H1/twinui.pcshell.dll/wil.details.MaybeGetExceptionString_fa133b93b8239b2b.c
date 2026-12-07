/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXPE$AAVException@Platform@@PEA_W_K@Z
 * Callers:
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$1
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$5
 * Callees:
 *     ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 *     ?GetPlatformExceptionMessage@details@wil@@YAPE$AAVString@Platform@@PE$AAVException@4@@Z
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     WindowsDeleteString_0
 *     WindowsGetStringRawBuffer_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MaybeGetExceptionString(__int64 a1, wchar_t *a2, size_t a3)
{
  HSTRING PlatformExceptionMessage; // rbx
  HSTRING v6; // rdi
  PCWSTR StringRawBuffer_0; // rax

  if ( a2 )
  {
    PlatformExceptionMessage = wil::details::GetPlatformExceptionMessage(a1);
    v6 = __abi_winrt_ptrto_string_ctor(PlatformExceptionMessage);
    WindowsDeleteString_0(PlatformExceptionMessage);
    if ( v6 )
    {
      StringRawBuffer_0 = WindowsGetStringRawBuffer_0(v6, 0LL);
    }
    else
    {
      StringRawBuffer_0 = L"(null Message)";
    }
    StringCchPrintfW(a2, a3, (wchar_t *)L"Platform::Exception^: %ws", StringRawBuffer_0);
    WindowsDeleteString_0(v6);
  }
}
