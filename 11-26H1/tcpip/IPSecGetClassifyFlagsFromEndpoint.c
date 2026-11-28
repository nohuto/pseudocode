/*
 * XREFs of IPSecGetClassifyFlagsFromEndpoint @ 0x140281C84
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x14019D734 (IPSecDetermineSaMatchInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetClassifyFlagsFromEndpoint(__int64 a1)
{
  __int64 result; // rax
  int v2; // ecx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 200);
    if ( (v2 & 0x1000000) != 0 || (v2 & 0x4000000) != 0 )
      return 0x8000LL;
  }
  return result;
}
