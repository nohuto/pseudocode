/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C01542B0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0203964 (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C020CEC4 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C020D858 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WfpDestroyNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  ExDeleteNPagedLookasideList(Lookaside);
}
