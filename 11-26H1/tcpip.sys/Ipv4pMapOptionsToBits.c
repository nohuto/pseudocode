/*
 * XREFs of Ipv4pMapOptionsToBits
 * Callers:
 *     Ipv4pValidateHopByHopOptionsForSend
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pMapOptionsToBits(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  if ( a1 <= 131 )
  {
    if ( a1 == 131 )
    {
      return 8LL;
    }
    if ( !a1 )
    {
      return 1LL;
    }
    v1 = a1 - 1;
    if ( !v1 )
    {
      return 2LL;
    }
    v2 = v1 - 6;
    if ( !v2 )
    {
      return 32LL;
    }
    v3 = v2 - 61;
    if ( !v3 )
    {
      return 16LL;
    }
    if ( v3 == 62 )
    {
      return 4LL;
    }
    return 0LL;
  }
  v5 = a1 - 136;
  if ( !v5 )
  {
    return 128LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return 64LL;
  }
  v7 = v6 - 11;
  if ( !v7 )
  {
    return 256LL;
  }
  if ( v7 != 1 )
  {
    return 0LL;
  }
  return 512LL;
}
