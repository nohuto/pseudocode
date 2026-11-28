/*
 * XREFs of ?LogAppDefaultInfoNoFail@@YAXPEBGZZ @ 0x180373878
 * Callers:
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x18037239C (_lambda_380d7a8d76dac5769888ea79356a31bf_--operator().c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1800474DC (McTemplateU0z_EventWriteTransfer.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800858EC (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void LogAppDefaultInfoNoFail(const unsigned __int16 *a1, ...)
{
  int v1; // eax
  unsigned __int16 v2[264]; // [rsp+30h] [rbp-228h] BYREF
  va_list va; // [rsp+268h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v2, 260LL, a1, va);
  if ( (v1 >= 0
     || (int)StringCchPrintfW(
               v2,
               260LL,
               L"[LogAppDefaultInfoNoFail] StringCchVPrintf failed hr=0x%08X",
               (unsigned int)v1,
               0LL) >= 0)
    && (byte_1804DE605 & 2) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
      (__int64)&AppDefaults_Info,
      v2);
  }
}
