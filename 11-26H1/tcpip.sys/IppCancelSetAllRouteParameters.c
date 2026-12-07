/*
 * XREFs of IppCancelSetAllRouteParameters
 * Callers:
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     IppDereferenceRoute
 *     IppDereferenceRouteForUser
 */

void __fastcall IppCancelSetAllRouteParameters(int a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx

  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 4 )
      {
        goto LABEL_7;
      }
      goto LABEL_6;
    }
  }
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
LABEL_6:
    IppDereferenceRouteForUser(a3, a2);
  }
LABEL_7:
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  IppDereferenceRoute((volatile signed __int64 *)a3);
}
