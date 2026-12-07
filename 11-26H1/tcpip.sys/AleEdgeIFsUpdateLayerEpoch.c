/*
 * XREFs of AleEdgeIFsUpdateLayerEpoch
 * Callers:
 *     WfpAleIpsecForceInboundReauth
 * Callees:
 *     <none>
 */

__int64 __fastcall AleEdgeIFsUpdateLayerEpoch(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    result = *(unsigned int *)(a2 + 48);
    *(_DWORD *)(a1 + 32) = result;
  }
  return result;
}
