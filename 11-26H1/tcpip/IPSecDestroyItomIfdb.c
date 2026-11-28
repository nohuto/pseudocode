/*
 * XREFs of IPSecDestroyItomIfdb @ 0x14026C7B8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecReleaseReadLockItomIfdb @ 0x1400AE750 (IPSecReleaseReadLockItomIfdb.c)
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x140127884 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x140131108 (IPSecAcquireWriteLockItomIfdb.c)
 *     WfpDestroyFastRWLock @ 0x140155718 (WfpDestroyFastRWLock.c)
 *     IPSecRemoveEntryFromItomIfdb @ 0x140156460 (IPSecRemoveEntryFromItomIfdb.c)
 */

void IPSecDestroyItomIfdb()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rcx
  struct _LOCK_STATE_EX v3; // [rsp+60h] [rbp+8h] BYREF
  __int64 v4; // [rsp+68h] [rbp+10h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( gItomIfdbInitialized )
  {
    IPSecAcquireWriteLockItomIfdb(&v3);
    ++gIPSecIfdbEpoch;
    IPSecReleaseReadLockItomIfdb(&v3);
    while ( 1 )
    {
      IPSecAcquireWriteLockItomIfdb(&v3);
      v0 = gIPSecItomIfDb;
      if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
        break;
      v4 = gIPSecItomIfDb;
      IPSecRemoveEntryFromItomIfdb((_QWORD *)gIPSecItomIfDb);
      ++gIPSecIfdbEpoch;
      IPSecReleaseReadLockItomIfdb(&v3);
      IPSecSetOffloadInterfaceParams(v1, 2, 0LL, 0LL, 0, 0, 0, 0LL, 0x23u, v0);
      IPSecDeRefItomIf(v2, (__int64)&v4);
    }
    gItomIfdbInitialized = 0;
    IPSecReleaseReadLockItomIfdb(&v3);
    if ( gItomIfdbLock )
      WfpDestroyFastRWLock(&gItomIfdbLock);
  }
}
