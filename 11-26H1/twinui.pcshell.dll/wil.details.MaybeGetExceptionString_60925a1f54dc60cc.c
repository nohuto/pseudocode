/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEA_W_K@Z
 * Callers:
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$0
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$4
 * Callees:
 *     ?GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z
 */

void __fastcall wil::details::MaybeGetExceptionString(wil::details *this, wchar_t *a2, wchar_t *a3)
{
  if ( a2 )
  {
    wil::GetFailureLogString(a2, a3, (__int64)this + 24, (const struct wil::FailureInfo *)a3);
  }
}
