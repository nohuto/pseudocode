/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1401862BC
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 *     IPSecInitializeNsConnectionModule @ 0x14026CD08 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeTunnelModule @ 0x14026E434 (IPSecInitializeTunnelModule.c)
 *     IPsecFwdStateInit @ 0x14026F7CC (IPsecFwdStateInit.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1402708E4 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1402710F0 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x140272604 (IPSecInitializeUpcallModule.c)
 *     IdpStateInit @ 0x1402868C8 (IdpStateInit.c)
 *     IdpQosInit @ 0x1402871A4 (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
