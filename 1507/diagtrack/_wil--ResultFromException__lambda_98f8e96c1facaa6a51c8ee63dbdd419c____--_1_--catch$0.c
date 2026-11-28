/*
 * XREFs of _wil::ResultFromException__lambda_98f8e96c1facaa6a51c8ee63dbdd419c____::_1_::catch$0 @ 0x1800E2709
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_98f8e96c1facaa6a51c8ee63dbdd419c____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return &loc_18003C88C;
}
