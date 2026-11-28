/*
 * XREFs of TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x14006D770
 * Callers:
 *     PciTraceLogInitialize @ 0x1400AD42C (PciTraceLogInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 TraceLoggingRegisterEx_EtwRegister_EtwSetInformation()
{
  unsigned __int32 v0; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
    __fastfail(5u);
  xmmword_1400592E0 = 0LL;
  v0 = EtwRegister(&ProviderId, tlgEnableCallback, &dword_1400592B8, &RegHandle);
  if ( !v0 )
    EtwSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  return v0;
}
