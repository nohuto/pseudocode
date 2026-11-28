/*
 * XREFs of UdpGetAcquireFlagsForEndpoint @ 0x140061580
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpGetAcquireFlagsForEndpoint(__int64 a1)
{
  int v1; // eax
  int v2; // r8d
  int v3; // edx
  int v4; // r8d
  unsigned int v5; // edx
  unsigned int v6; // ecx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = (v1 & 0x2000) != 0 ? 8 : 0;
  if ( (v1 & 0x100) != 0 )
  {
    v2 = 10;
    if ( (*(_DWORD *)(a1 + 24) & 0x2000) == 0 )
      v2 = 2;
  }
  v3 = v2 | 4;
  if ( (v1 & 0x400) == 0 )
    v3 = v2;
  v4 = v3 | 0x10;
  if ( (v1 & 0x4000) == 0 )
    v4 = v3;
  v5 = v4 | 0x20;
  if ( (v1 & 0x200) == 0 )
    v5 = v4;
  v6 = v5 | 0x40;
  if ( (v1 & 0x8000) == 0 )
    return v5;
  return v6;
}
