/*
 * XREFs of IN6_SET_ISATAP_IDENTIFIER @ 0x1401AFF40
 * Callers:
 *     FltpSetIdentifier @ 0x1401074F8 (FltpSetIdentifier.c)
 * Callees:
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 */

__int64 __fastcall IN6_SET_ISATAP_IDENTIFIER(__int64 a1, const UCHAR *a2)
{
  __int16 v4; // ax
  __int64 result; // rax

  if ( Ipv4AddressType(a2) != NlatUnicast
    || *a2 == 127
    || (unsigned __int16)*(_DWORD *)a2 == 65193
    || (unsigned __int8)*(_DWORD *)a2 == 10
    || (*(_DWORD *)a2 & 0xF0FF) == 0x10AC
    || (unsigned __int16)*(_DWORD *)a2 == 43200 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 2;
  }
  *(_WORD *)(a1 + 8) = v4;
  *(_WORD *)(a1 + 10) = -418;
  result = *(unsigned int *)a2;
  *(_DWORD *)(a1 + 12) = result;
  return result;
}
