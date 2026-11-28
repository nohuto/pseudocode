/*
 * XREFs of _wil::ResultFromException__lambda_90a4bfb17f517e7c8c87ab500d605fea____::_1_::catch$0 @ 0x1800E2784
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_90a4bfb17f517e7c8c87ab500d605fea____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18003C986;
}
