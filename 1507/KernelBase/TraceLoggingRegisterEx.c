/*
 * XREFs of TraceLoggingRegisterEx @ 0x180061034
 * Callers:
 *     KernelBaseDllInitialize @ 0x18000B9C0 (KernelBaseDllInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

TLG_STATUS __stdcall TraceLoggingRegisterEx(
        TraceLoggingHProvider hProvider,
        TLG_PENABLECALLBACK pEnableCallback,
        PVOID pCallbackContext)
{
  GUID v3; // xmm0
  signed int v4; // eax
  TLG_STATUS v5; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v3 = (GUID)*((_OWORD *)off_1801B5228 - 1);
  qword_1801B5248 = 0LL;
  qword_1801B5250 = 0LL;
  ProviderId = v3;
  v4 = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1801B5220, &RegHandle);
  v5 = v4;
  if ( v4 )
  {
    if ( v4 > 0 )
      return (unsigned __int16)v4 | 0x80070000;
  }
  else
  {
    EventSetInformation(RegHandle, 2LL, off_1801B5228, *(unsigned __int16 *)off_1801B5228);
  }
  return v5;
}
