/*
 * XREFs of _Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired_::_1_::catch$0 @ 0x1800E8B7E
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 136),
    1229LL,
    (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
    (const char *)v3);
  return &loc_18008123C;
}
