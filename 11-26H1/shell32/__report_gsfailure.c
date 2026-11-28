/*
 * XREFs of __report_gsfailure @ 0x1802AA960
 * Callers:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _anonymous_namespace_::__GSGetV3FrameOffset @ 0x1802AB2A8 (_anonymous_namespace_--__GSGetV3FrameOffset.c)
 * Callees:
 *     <none>
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  __fastfail(2u);
}
