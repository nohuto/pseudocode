/*
 * XREFs of IdpStateShutdown @ 0x140286944
 * Callers:
 *     IdpMainShutdown @ 0x140261E44 (IdpMainShutdown.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x140155718 (WfpDestroyFastRWLock.c)
 *     WfpDestroyNPagedLookasideList @ 0x1401862F4 (WfpDestroyNPagedLookasideList.c)
 *     IdpDeleteAllStateEntries @ 0x14028666C (IdpDeleteAllStateEntries.c)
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
