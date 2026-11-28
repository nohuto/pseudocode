/*
 * XREFs of IPSecLookupTransportAndTunnelSaOutbound @ 0x14028257C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 */

_QWORD *__fastcall IPSecLookupTransportAndTunnelSaOutbound(
        __int64 a1,
        __int128 *a2,
        int a3,
        __int64 a4,
        __int128 *a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _QWORD *result; // rax

  result = a9;
  *a9 = 0LL;
  *a8 = 0LL;
  if ( a7 )
    result = (_QWORD *)IPSecDetermineSaMatchOutbound(a7, a5, 0, a1, 0LL, 1, 0, 0LL, a6, 0LL, (__int64)a9);
  if ( a4 )
    return (_QWORD *)IPSecDetermineSaMatchOutbound(a4, a2, a3, a1, 0LL, 1, 1, 0LL, 1, 0LL, (__int64)a8);
  return result;
}
