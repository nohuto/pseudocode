/*
 * XREFs of WfpDeregisterNlClient @ 0x140274AA4
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x14026ED54 (IPSecShutDownTunnelModule.c)
 *     IPSecDeregisterOffloadNlClient @ 0x140273C40 (IPSecDeregisterOffloadNlClient.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpDeregisterNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
    return NmrDeregisterClient(v1);
  return result;
}
