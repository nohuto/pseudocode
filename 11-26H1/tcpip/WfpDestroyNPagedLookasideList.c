/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1401862F4
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x14026ED54 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x14026FC50 (IPsecFwdStateShutdown.c)
 *     IPSecShutDownCryptoService @ 0x140270D20 (IPSecShutDownCryptoService.c)
 *     IdpStateShutdown @ 0x140286944 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1402873F8 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
