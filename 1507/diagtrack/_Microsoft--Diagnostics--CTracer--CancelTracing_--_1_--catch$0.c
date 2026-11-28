/*
 * XREFs of _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::catch$0 @ 0x1800E90CA
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (__int64)&GUID_NULL,
    (__int64)&GUID_NULL,
    0x27u,
    0x5DCu,
    v3,
    3u,
    L"CTracer::CancelTracing() failed");
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 200),
    482LL,
    (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
    (const char *)v3);
  return &loc_180085009;
}
