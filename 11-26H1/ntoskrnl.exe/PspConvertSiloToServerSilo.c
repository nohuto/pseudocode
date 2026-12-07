/*
 * XREFs of PspConvertSiloToServerSilo
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     EtwTraceJobServerSiloStateChange
 *     ExAllocatePool2
 *     ObGetSiloRootDirectoryPath
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetParentSilo
 *     PsIsCurrentThreadInServerSilo
 *     PsIsServerSilo
 *     PspDeleteServerSiloGlobals
 *     PspJobHasChildren
 *     PspLockJobExclusive
 *     PspQueueDeferredWorkAndWait
 *     PspUnlockJobExclusive
 */

__int64 __fastcall PspConvertSiloToServerSilo(PEJOB Job, char a2, ULONG_PTR a3, unsigned int a4)
{
  _ESERVERSILO_GLOBALS *Pool2; // rax
  _ESERVERSILO_GLOBALS *v10; // rbx
  int SiloRootDirectoryPath; // esi
  struct _KTHREAD *CurrentThread; // rbp
  _EJOB *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ecx

  if ( PsIsCurrentThreadInServerSilo() )
  {
    return 3221225569LL;
  }
  Pool2 = (_ESERVERSILO_GLOBALS *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x5B0uLL, 'GliS');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2->State = SERVERSILO_INITING;
  Pool2->ExitStatus = 259;
  Pool2->ContainerBuildNumber = a4;
  if ( a3
    && (SiloRootDirectoryPath = ObpReferenceObjectByHandleWithTag(
                                  a3,
                                  2u,
                                  (__int64)ExEventObjectType,
                                  a2,
                                  'eDiS',
                                  &Pool2->DeleteEvent,
                                  0LL,
                                  0LL),
        SiloRootDirectoryPath < 0)
    || (SiloRootDirectoryPath = ObGetSiloRootDirectoryPath(Job, &v10->SiloRootDirectoryName), SiloRootDirectoryPath < 0)
    || ((CurrentThread = KeGetCurrentThread(),
         PspLockJobExclusive((__int64)Job, (__int64)CurrentThread),
         !PsIsServerSilo((__int64)Job))
      ? (!PsGetParentSilo(v13)
       ? (!PspJobHasChildren((__int64)Job)
        ? ((Job->LimitFlags & 0x400000) != 0
         ? (Job->ServerSiloGlobals = v10, SiloRootDirectoryPath = 0)
         : (SiloRootDirectoryPath = -1073741811))
        : (SiloRootDirectoryPath = -1073740529))
       : (SiloRootDirectoryPath = -1073741791))
      : (SiloRootDirectoryPath = -1073740536),
        PspUnlockJobExclusive((__int64)Job, (__int64)CurrentThread),
        SiloRootDirectoryPath < 0) )
  {
    PspDeleteServerSiloGlobals((char *)v10);
    return (unsigned int)SiloRootDirectoryPath;
  }
  else
  {
    EtwTraceJobServerSiloStateChange((__int64)Job, 0);
    v15 = PspQueueDeferredWorkAndWait(v14, Job);
    v16 = 0;
    if ( v15 < 0 )
    {
      return (unsigned int)-1073740955;
    }
    return v16;
  }
}
