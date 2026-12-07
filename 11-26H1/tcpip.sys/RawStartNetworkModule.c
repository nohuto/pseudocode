/*
 * XREFs of RawStartNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     InetStartNlClientTransport
 *     memset
 */

NTSTATUS RawStartNetworkModule()
{
  ULONGLONG v0; // rax
  NTSTATUS result; // eax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo, 0, sizeof(VersionInfo));
  VersionInfo.dwOSVersionInfoSize = 156;
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) == STATUS_REVISION_MISMATCH )
  {
    byte_14021D85E &= ~4u;
  }
  result = InetStartNlClientTransport((char *)RawInetTransport, 192, (__int64)&RawNlClientDispatch);
  if ( result >= 0 )
  {
    RawStartedModules |= 8uLL;
  }
  return result;
}
