/*
 * XREFs of IppCleanupSessionManager
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState
 */

_QWORD *IppCleanupSessionManager()
{
  IppUninitializeSessionState((__int64)&IppSendDirectSessionState);
  IppUninitializeSessionState((__int64)&IcmpEchoRequestSessionState);
  return IppUninitializeSessionState((__int64)&Ipv6pNdSessionState);
}
