/*
 * XREFs of IppIpsPktMonToArpDropReason
 * Callers:
 *     IppIpsDropFailedClientChain
 *     IppIpsProviderDropPackets
 * Callees:
 *     <none>
 */

__int64 __fastcall IppIpsPktMonToArpDropReason(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  if ( a1 <= 935 )
  {
    if ( a1 == 935 )
    {
      return 261LL;
    }
    v1 = a1 - 3;
    if ( !v1 )
    {
      return 257LL;
    }
    v2 = v1 - 923;
    if ( !v2 )
    {
      return 256LL;
    }
    v3 = v2 - 6;
    if ( !v3 )
    {
      return 258LL;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 259LL;
    }
    if ( v4 == 1 )
    {
      return 260LL;
    }
    return 267LL;
  }
  v6 = a1 - 936;
  if ( !v6 )
  {
    return 262LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return 263LL;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    return 264LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return 265LL;
  }
  if ( v9 != 1 )
  {
    return 267LL;
  }
  return 266LL;
}
