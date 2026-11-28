/*
 * XREFs of _wil::ResultFromException__lambda_009d0e982336076ab285f6ad04d864de____::_1_::catch$0 @ 0x1800ED049
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_009d0e982336076ab285f6ad04d864de____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800ED040;
}
