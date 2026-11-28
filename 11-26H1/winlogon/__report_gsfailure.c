/*
 * XREFs of __report_gsfailure @ 0x140055F60
 * Callers:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     _anonymous_namespace_::__GSGetV3FrameOffset @ 0x1400565D4 (_anonymous_namespace_--__GSGetV3FrameOffset.c)
 * Callees:
 *     <none>
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  __fastfail(2u);
}
