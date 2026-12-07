/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEA_W_K@Z
 * Callers:
 *     _wil::details::RecognizeCaughtExceptionFromCallback_::_1_::catch$0_0
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$2
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$6
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$7
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::MaybeGetExceptionString(wil::details *this, wchar_t *a2, wchar_t *a3)
{
  __int64 v5; // rax

  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(wil::details *))(*(_QWORD *)this + 8LL))(this);
    StringCchPrintfW(a2, (size_t)a3, (wchar_t *)L"std::exception: %hs", v5);
  }
}
