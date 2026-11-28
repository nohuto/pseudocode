/*
 * XREFs of UQoSpCopyIPv6AddressAndPrefix @ 0x140183264
 * Callers:
 *     UQoSpParseDescriptor @ 0x1401832C4 (UQoSpParseDescriptor.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     EQoSV6DoMask @ 0x14017F5D0 (EQoSV6DoMask.c)
 */

BOOLEAN __fastcall UQoSpCopyIPv6AddressAndPrefix(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  BOOLEAN result; // al
  _OWORD *v5; // rcx

  *(_DWORD *)(a2 + 4) &= ~1u;
  v3 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 24) = v3;
  if ( v3 == -1 )
  {
    v3 = 128;
    *(_DWORD *)(a2 + 24) = 128;
LABEL_4:
    EQoSV6DoMask(a1, v3, (_OWORD *)(a2 + 8));
    goto LABEL_5;
  }
  if ( v3 )
    goto LABEL_4;
LABEL_5:
  result = IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(a2 + 8));
  if ( result || !*(_DWORD *)(a2 + 24) )
  {
    *(_DWORD *)(a2 + 4) |= 1u;
    *v5 = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
  }
  return result;
}
