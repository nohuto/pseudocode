/*
 * XREFs of WinMainCRTStartup @ 0x1400559C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x140056008 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}
