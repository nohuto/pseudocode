/*
 * XREFs of AllocateDeviceRecorderLog @ 0x1C001FDEC
 * Callers:
 *     HidpAddDevice @ 0x1C001F760 (HidpAddDevice.c)
 * Callees:
 *     RtlStringCchPrintfA @ 0x1C00060B4 (RtlStringCchPrintfA.c)
 *     WStrLen @ 0x1C0006AD0 (WStrLen.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000CF88 (TraceLoggingWppRecorderFailed.c)
 */

void *__fastcall AllocateDeviceRecorderLog(_QWORD *a1)
{
  unsigned int v2; // eax
  size_t v3; // rdx
  void *result; // rax
  int v5; // edx
  unsigned int v6; // ebx
  ULONGLONG v7; // rdx
  _DWORD v8[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  char v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  char pszDest[16]; // [rsp+60h] [rbp-28h] BYREF

  v9 = 0LL;
  v8[1] = 0;
  v8[0] = 48;
  v11 = 16;
  pszDest[0] = 0;
  v10 = 0;
  v8[2] = 4096;
  v8[3] = 819;
  v2 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, v3, "%ws", a1[28] + 2LL * v2);
  result = (void *)imp_WppRecorderLogCreate(WPP_GLOBAL_Control, v8, a1 + 78);
  v6 = (unsigned int)result;
  if ( (int)result < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.DeferredContext,
      v5,
      2,
      27,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
      a1[4],
      (char)result);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v6, v7);
    result = WPP_MAIN_CB.Dpc.DeferredContext;
    a1[78] = WPP_MAIN_CB.Dpc.DeferredContext;
  }
  return result;
}
