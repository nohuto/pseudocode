/*
 * XREFs of _wil::ResultFromException__lambda_4d3bfcd5f5e71908d74c055b7372b55a____::_1_::catch$0 @ 0x1800E275B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_4d3bfcd5f5e71908d74c055b7372b55a____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_18003C927;
}
