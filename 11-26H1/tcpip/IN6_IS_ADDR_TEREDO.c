/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1400CAB44
 * Callers:
 *     UdpPortPoolReferenceFunction @ 0x1400CA690 (UdpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1400CAA40 (IpNlpFilterIndicationBySessionInformation.c)
 *     Fl6tMapAddress @ 0x14014EA90 (Fl6tMapAddress.c)
 *     IPsecStartOffloadWorker @ 0x14019C0D0 (IPsecStartOffloadWorker.c)
 *     IPSecIsOffloadStateValid @ 0x140271800 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
