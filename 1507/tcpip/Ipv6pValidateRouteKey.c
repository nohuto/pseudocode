/*
 * XREFs of Ipv6pValidateRouteKey @ 0x1C017C154
 * Callers:
 *     Ipv6SetAllRouteParameters @ 0x1C017BD80 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppValidatePrefix @ 0x1C00A3798 (IppValidatePrefix.c)
 */

bool __fastcall Ipv6pValidateRouteKey(__int64 a1)
{
  unsigned __int8 v1; // si
  unsigned __int8 v3; // di
  unsigned int v4; // r8d
  bool result; // al

  v1 = *(_BYTE *)(a1 + 38);
  result = 0;
  if ( v1 <= 0x80u )
  {
    v3 = *(_BYTE *)(a1 + 20);
    if ( v3 <= 0x80u
      && IppValidatePrefix(a1 + 4, v3, 0x10u)
      && IppValidatePrefix(a1 + 22, v1, v4)
      && (!v1 || v3 == 0x80) )
    {
      return 1;
    }
  }
  return result;
}
