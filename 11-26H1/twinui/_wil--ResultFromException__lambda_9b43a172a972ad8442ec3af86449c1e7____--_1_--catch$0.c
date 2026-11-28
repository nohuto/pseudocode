/*
 * XREFs of _wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7____::_1_::catch$0 @ 0x1803C0923
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801169F4 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
