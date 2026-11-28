/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream_::_1_::catch$0 @ 0x1800E58AF
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream_::_1_::catch_0(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 104) = wil::ResultFromCaughtException(a1);
  return &loc_18006366A;
}
