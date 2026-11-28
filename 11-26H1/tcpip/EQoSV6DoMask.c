/*
 * XREFs of EQoSV6DoMask @ 0x14017F5D0
 * Callers:
 *     EQoSpPolicyIPMatch @ 0x1400DE46C (EQoSpPolicyIPMatch.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x140183264 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpPolicyParseIPPrefix @ 0x14025E6A8 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x14025FF90 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     <none>
 */

char __fastcall EQoSV6DoMask(__int64 a1, unsigned int a2, _OWORD *a3)
{
  char result; // al
  char v4; // r9
  unsigned int v5; // r10d
  __int64 v6; // rdx
  int v7; // r9d

  result = a2 - 1;
  v4 = a2;
  if ( a2 - 1 <= 0x7F )
  {
    v5 = a2 >> 3;
    v6 = 0LL;
    for ( *a3 = 0LL; (unsigned int)v6 < v5; v6 = (unsigned int)(v6 + 1) )
    {
      result = *(_BYTE *)(a1 + v6);
      *((_BYTE *)a3 + v6) = result;
    }
    v7 = v4 & 7;
    if ( v7 )
    {
      result = *(_BYTE *)(v6 + a1) & EQoSpPrefixMaskMapping[v7 - 1];
      *((_BYTE *)a3 + v6) = result;
    }
  }
  return result;
}
