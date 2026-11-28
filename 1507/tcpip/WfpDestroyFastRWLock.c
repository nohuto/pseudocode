/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C01548B8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 *     IPSecDestroyItomIfdb @ 0x1C01FCF1C (IPSecDestroyItomIfdb.c)
 *     IdpStateShutdown @ 0x1C020CEC4 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C020D858 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
