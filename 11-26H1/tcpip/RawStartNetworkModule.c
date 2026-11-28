/*
 * XREFs of RawStartNetworkModule @ 0x14016EAA0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1401C417C (InetStartNlClientTransport.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 RawStartNetworkModule()
{
  ULONGLONG v0; // rax
  __int64 result; // rax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo, 0, sizeof(VersionInfo));
  VersionInfo.dwOSVersionInfoSize = 156;
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) == -1073741735 )
    byte_14021D85E &= ~4u;
  result = InetStartNlClientTransport(RawInetTransport);
  if ( (int)result >= 0 )
    RawStartedModules |= 8uLL;
  return result;
}
