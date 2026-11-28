/*
 * XREFs of TcpGetAcquirePortFlagsForEndpoint @ 0x140063E80
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAcquirePortFlagsForEndpoint(_BYTE *a1)
{
  char v1; // r8
  int v2; // eax
  unsigned int v3; // edx
  __int64 result; // rax

  v1 = a1[202];
  v2 = (v1 & 0x40) != 0 ? 2 : 0;
  if ( (a1[203] & 0x40) != 0 )
  {
    v2 = 6;
    if ( (v1 & 0x40) == 0 )
      v2 = 4;
  }
  v3 = v2 | 0x20;
  if ( v1 >= 0 )
    v3 = v2;
  result = v3 | 0x40;
  if ( (a1[205] & 2) == 0 )
    return v3;
  return result;
}
