/*
 * XREFs of ?LogAppDefaultInfoNoFail@@YAXPEBGZZ
 * Callers:
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator()
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

void LogAppDefaultInfoNoFail(const unsigned __int16 *a1, ...)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF
  va_list va; // [rsp+268h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v3, 0x104uLL, a1, va);
  if ( (v1 >= 0
     || (int)StringCchPrintfW(
               v3,
               0x104uLL,
               L"[LogAppDefaultInfoNoFail] StringCchVPrintf failed hr=0x%08X",
               (unsigned int)v1,
               0LL) >= 0)
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(v2, &AppDefaults_Info, v3);
  }
}
