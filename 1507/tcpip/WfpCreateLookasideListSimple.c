/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C008DEB0
 * Callers:
 *     IPSecInitializeWorkItemManagementModule @ 0x1C01F1064 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C01F1108 (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C01F11E8 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPsecFwdStateInit @ 0x1C01F1584 (IPsecFwdStateInit.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01F1694 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C01F1900 (IPSecInitializeUpcallModule.c)
 *     IPSecInitAllModules @ 0x1C01F1AB4 (IPSecInitAllModules.c)
 *     IdpQosInit @ 0x1C020C000 (IdpQosInit.c)
 *     IdpStateInit @ 0x1C020C08C (IdpStateInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
