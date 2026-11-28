/*
 * XREFs of IdpStateShutdown @ 0x1C020CEC4
 * Callers:
 *     IdpMainShutdown @ 0x1C01EF8C0 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C01542B0 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0154360 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C01548B8 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C020CC94 (IdpDeleteAllStateEntries.c)
 */

void IdpStateShutdown()
{
  if ( gIdpHashTableInit )
  {
    IdpDeleteAllStateEntries();
    WfpHashtableDestroy(&gIdpStateTable, 0LL);
    gIdpHashTableInit = 0;
  }
  if ( gIdpTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock);
  if ( gIdpStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpStateLookaside);
    gIdpStateLookasideInit = 0;
  }
}
