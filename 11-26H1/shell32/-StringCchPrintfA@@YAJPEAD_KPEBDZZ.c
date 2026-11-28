/*
 * XREFs of ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802E2860
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x18034E090 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803F0740 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18059CEBC (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     StringVPrintfWorkerA @ 0x1802E28C4 (StringVPrintfWorkerA.c)
 *     StringValidateDestA @ 0x1802E2918 (StringValidateDestA.c)
 */

int StringCchPrintfA(char *a1, size_t a2, const char *a3, ...)
{
  int result; // eax
  size_t v4; // rdx
  char *v5; // rcx
  size_t *v6; // r8
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  result = StringValidateDestA(a1, a2, (const size_t)a3);
  if ( result >= 0 )
    return StringVPrintfWorkerA(v5, v4, v6, (STRSAFE_LPCSTR)v6, va);
  if ( v4 )
    *v5 = 0;
  return result;
}
