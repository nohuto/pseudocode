/*
 * XREFs of _wil::ResultFromException__lambda_b5d12a737d16d04ae92975bb8fa1ac62____::_1_::catch$0 @ 0x1800ED2D9
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_b5d12a737d16d04ae92975bb8fa1ac62____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800ED2CF;
}
