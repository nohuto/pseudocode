/*
 * XREFs of InetInspectRawEndpointSetAccessCheckResult @ 0x140131180
 * Callers:
 *     WfpAleEndpointCreationAccessCheck @ 0x1400DF170 (WfpAleEndpointCreationAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectRawEndpointSetAccessCheckResult(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 64);
  if ( v3 == 1 || v3 == 58 )
    a2 = 0;
  result = a2;
  *(_DWORD *)(a1 + 24) ^= ((unsigned __int16)*(_DWORD *)(a1 + 24) ^ (unsigned __int16)(a3 << 10)) & 0x400;
  return result;
}
