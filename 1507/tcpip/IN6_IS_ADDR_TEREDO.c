/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C0162118
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C0067B20 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C0173200 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C0184D30 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C0207920 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
