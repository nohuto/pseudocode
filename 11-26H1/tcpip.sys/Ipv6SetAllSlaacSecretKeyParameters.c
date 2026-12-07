/*
 * XREFs of Ipv6SetAllSlaacSecretKeyParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateAllProtocolCompartments
 */

__int64 __fastcall Ipv6SetAllSlaacSecretKeyParameters(__int64 a1)
{
  __int128 *v2; // rax
  int v3; // [rsp+28h] [rbp-40h]
  int v4; // [rsp+30h] [rbp-38h]

  if ( *(_DWORD *)(a1 + 48) )
  {
    return 3221225659LL;
  }
  v2 = *(__int128 **)(a1 + 32);
  if ( !v2 )
  {
    return 3221225485LL;
  }
  xmmword_1402290DC = *v2;
  if ( dword_1402290D4 == 2 )
  {
    IppUpdateAllProtocolCompartments((__int64)&Ipv6Global, -1, 0xFFFFFFFF, -1, -1, v3, v4, 255, 255, 255, 2);
  }
  return 0LL;
}
