/*
 * XREFs of IppStartSessionManager @ 0x14018DDB0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1400B7B34 (IppInitializeSessionState.c)
 */

__int64 IppStartSessionManager()
{
  IppInitializeSessionState((__int64)&IppSendDirectSessionState);
  dword_140232D48 = 16711935;
  IppInitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  byte_14023248D |= 4u;
  IppInitializeSessionState((__int64)&Ipv6pNdSessionState);
  dword_140232348 = 16711935;
  _InterlockedIncrement(&IpModuleStatus);
  return 0LL;
}
