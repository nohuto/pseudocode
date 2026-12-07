/*
 * XREFs of ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 * Callers:
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z
 * Callees:
 *     __security_check_cookie
 *     StringValidateDestA
 *     StringVPrintfWorkerA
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
  {
    return StringVPrintfWorkerA(v5, v4, v6, (STRSAFE_LPCSTR)v6, va);
  }
  if ( v4 )
  {
    *v5 = 0;
  }
  return result;
}
