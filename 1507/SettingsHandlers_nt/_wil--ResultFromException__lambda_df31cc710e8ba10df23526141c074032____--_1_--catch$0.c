/*
 * XREFs of _wil::ResultFromException__lambda_df31cc710e8ba10df23526141c074032____::_1_::catch$0 @ 0x1800ED0A5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_df31cc710e8ba10df23526141c074032____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800ED09C;
}
