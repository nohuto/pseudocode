/*
 * XREFs of _wil::ResultFromCaughtException_::_1_::catch$2 @ 0x1800C0E65
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromUnknownCaughtException@details@wil@@YAJXZ @ 0x1800C0E90 (-ResultFromUnknownCaughtException@details@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromCaughtException_::_1_::catch_2(wil::details *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::details::ResultFromUnknownCaughtException(a1);
  return &loc_1800C0E1B;
}
