/*
 * XREFs of EtwpPreEnableEventApiCallback
 * Callers:
 *     EtwpCheckForPrivatePreEnable
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall EtwpPreEnableEventApiCallback(__int64 a1))(__int128 *, __int64)
{
  __int64 (__fastcall *result)(__int128 *, __int64); // rax
  __int128 v2; // [rsp+58h] [rbp-20h] BYREF

  v2 = 0LL;
  result = *(__int64 (__fastcall **)(__int128 *, __int64))(a1 + 48);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int128 *, __int64))result(&v2, 1LL);
  }
  return result;
}
