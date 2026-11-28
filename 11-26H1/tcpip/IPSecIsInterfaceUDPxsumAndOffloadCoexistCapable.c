/*
 * XREFs of IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable @ 0x1402828B8
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x14011E718 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 80) == 2 && *(_BYTE *)(a1 + 120) != 0;
}
