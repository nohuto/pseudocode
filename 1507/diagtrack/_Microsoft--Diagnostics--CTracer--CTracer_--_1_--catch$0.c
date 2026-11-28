/*
 * XREFs of _Microsoft::Diagnostics::CTracer::CTracer_::_1_::catch$0 @ 0x1800E8EE8
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::CTracer::CTracer_::_1_::catch_0(wil *a1)
{
  unsigned int v1; // eax

  v1 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (__int64)&GUID_NULL,
    (__int64)&GUID_NULL,
    0x24u,
    0x5DCu,
    v1,
    3u,
    L"CTracer::Initialize() failed");
  throw;
}
