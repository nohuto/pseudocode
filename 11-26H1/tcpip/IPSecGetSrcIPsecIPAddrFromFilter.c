/*
 * XREFs of IPSecGetSrcIPsecIPAddrFromFilter @ 0x1401567C4
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x14010D730 (IpSecEspDecryptInbound.c)
 *     IpSecEspCompleteOutbound @ 0x140276338 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140276DC0 (IpSecEspDecryptCompleteInbound.c)
 *     IPSecCheckReplayPostAuth @ 0x1402771BC (IPSecCheckReplayPostAuth.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x14027DF90 (IpSecEspProcessOutbound.c)
 *     IpSecEspAuthInbound @ 0x140280028 (IpSecEspAuthInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSrcIPsecIPAddrFromFilter(unsigned int *a1, _DWORD *a2)
{
  __int64 result; // rax

  result = *a1;
  *a2 = result;
  if ( *a1 == 4 )
  {
    result = a1[1];
    a2[1] = result;
  }
  else
  {
    *(_OWORD *)(a2 + 1) = *(_OWORD *)(a1 + 1);
  }
  return result;
}
