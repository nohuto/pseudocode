/*
 * XREFs of __report_gsfailure @ 0x140014FB0
 * Callers:
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 * Callees:
 *     <none>
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  __fastfail(2u);
}
