/*
 * XREFs of IppCleanupSessionManager @ 0x14018D880
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x14005C3A0 (IppUninitializeSessionState.c)
 */

_QWORD *IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  return IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
