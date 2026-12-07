/*
 * XREFs of WfpDestroyFastRWLock
 * Callers:
 *     IdpQosShutdown
 *     IdpStateShutdown
 *     IPSecDestroyItomIfdb
 *     IPSecDestroySa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecFwdStateShutdown
 *     IPSecUnInitAllModules
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
