/*
 * XREFs of _wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch$3 @ 0x1803C15AD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801169F4 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
