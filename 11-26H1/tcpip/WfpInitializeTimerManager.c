/*
 * XREFs of WfpInitializeTimerManager @ 0x1401869F4
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x14017E87C (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x14028F2A8 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpSysTimerModuleInit @ 0x140186D74 (WfpSysTimerModuleInit.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpInitializeTimerManager(PVOID Object, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rbx

  memset(a2, 0, 0x100uLL);
  FastRWLock = WfpCreateFastRWLock(a2);
  if ( FastRWLock || (*((_DWORD *)a2 + 2) = 1, (FastRWLock = WfpSysTimerModuleInit(Object, a2 + 8)) != 0) )
  {
    NdisFreeRWLock(*a2);
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = 0;
    WfpReportError(FastRWLock, "WfpInitializeTimerManager");
  }
  return FastRWLock;
}
