/*
 * XREFs of _wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch$0 @ 0x1803BF7FC
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801169F4 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
