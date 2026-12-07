/*
 * XREFs of HvRequestIdle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall HvRequestIdle(__int128 *a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  ((void (__fastcall *)(__int128 *))qword_1400196C8)(&v2);
  return 0LL;
}
