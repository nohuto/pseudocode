/*
 * XREFs of _wil::ResultFromException__lambda_f057a6451cf0c3b95d310040418d398a____::_1_::catch$0 @ 0x18011BCE4
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_f057a6451cf0c3b95d310040418d398a____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_18011BCDB;
}
