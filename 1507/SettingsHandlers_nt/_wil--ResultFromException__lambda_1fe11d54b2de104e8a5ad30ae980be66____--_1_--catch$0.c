/*
 * XREFs of _wil::ResultFromException__lambda_1fe11d54b2de104e8a5ad30ae980be66____::_1_::catch$0 @ 0x18010C7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_1fe11d54b2de104e8a5ad30ae980be66____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_18010C7E7;
}
