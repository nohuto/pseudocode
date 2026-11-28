/*
 * XREFs of _wil::ResultFromException__lambda_339e87fad4182db34707ab50f89a5d34____::_1_::catch$0 @ 0x1800ED1DD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_339e87fad4182db34707ab50f89a5d34____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800ED1D3;
}
