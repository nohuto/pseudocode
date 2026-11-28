/*
 * XREFs of IPSecLookupTransportAndTunnelSaOutbound @ 0x1C01F4E48
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C001E94C (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     IPSecDetermineSaMatchOutbound @ 0x1C017440C (IPSecDetermineSaMatchOutbound.c)
 */

_QWORD *__fastcall IPSecLookupTransportAndTunnelSaOutbound(
        _DWORD *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD *result; // rax

  result = a8;
  *a8 = 0LL;
  *a7 = 0LL;
  if ( a6 )
    result = (_QWORD *)IPSecDetermineSaMatchOutbound(a6, a5, 0, a1, 0LL, 1, 0, 0LL, 0LL, (__int64)a8);
  if ( a4 )
    return (_QWORD *)IPSecDetermineSaMatchOutbound(a4, a2, a3, a1, 0LL, 1, 1u, 0LL, 0LL, (__int64)a7);
  return result;
}
