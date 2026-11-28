/*
 * XREFs of Ipv4pValidateRouteKey @ 0x140099120
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 * Callees:
 *     IppValidatePrefix @ 0x14009919C (IppValidatePrefix.c)
 */

bool __fastcall Ipv4pValidateRouteKey(__int64 a1)
{
  unsigned int v1; // esi
  unsigned __int8 v3; // di
  bool result; // al

  v1 = *(unsigned __int8 *)(a1 + 16);
  result = 0;
  if ( (unsigned __int8)v1 <= 0x20u )
  {
    v3 = *(_BYTE *)(a1 + 8);
    if ( v3 <= 0x20u
      && (unsigned __int8)IppValidatePrefix(a1 + 4, *(unsigned __int8 *)(a1 + 8), 4LL)
      && (unsigned __int8)IppValidatePrefix(a1 + 12, v1, 4LL)
      && (!(_BYTE)v1 || v3 == 32) )
    {
      return 1;
    }
  }
  return result;
}
