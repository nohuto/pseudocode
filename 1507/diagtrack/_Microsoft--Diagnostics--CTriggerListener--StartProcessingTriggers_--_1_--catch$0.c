/*
 * XREFs of _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch$0 @ 0x1800E226F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch_0(wil *a1)
{
  unsigned int v1; // eax

  v1 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (__int64)&GUID_NULL,
    (__int64)&GUID_NULL,
    0,
    0x258u,
    v1,
    3u,
    L"Failed to start ETW Consumer thread");
  return &loc_180039A64;
}
