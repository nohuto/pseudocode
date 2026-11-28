/*
 * XREFs of _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::catch$0 @ 0x1800E900A
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

void *__fastcall Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::catch_0(wil *a1, __int64 a2)
{
  signed int v3; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 128) = v3;
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (__int64)&GUID_NULL,
    (__int64)&GUID_NULL,
    0x26u,
    0x5DCu,
    v3,
    3u,
    L"CTracer::SaveTraceToFile() failed");
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      *(wil::details::in1diag3 **)(a2 + 120),
      (void *)0x1A5,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v3);
  return &loc_180084CFA;
}
