/*
 * XREFs of WfpOptionalInitializeEndpoint @ 0x1C006C584
 * Callers:
 *     InetInspectReceive @ 0x1C006C240 (InetInspectReceive.c)
 *     TcpInspectFin @ 0x1C006C2B8 (TcpInspectFin.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    return (unsigned int)InitializeEndpointContextFromParentContext(a1);
  return v1;
}
