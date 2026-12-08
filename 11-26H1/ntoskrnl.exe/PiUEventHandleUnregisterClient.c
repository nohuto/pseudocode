/*
 * XREFs of PiUEventHandleUnregisterClient
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

__int64 __fastcall PiUEventHandleUnregisterClient(PFILE_OBJECT a1)
{
  PKGUARDED_MUTEX *FsContext2; // rbx
  unsigned int v2; // edi
  _FAST_MUTEX *v3; // rcx

  FsContext2 = (PKGUARDED_MUTEX *)a1->FsContext2;
  if ( FsContext2 )
  {
    v2 = 0;
    ExAcquireFastMutex(FsContext2[2]);
    v3 = FsContext2[2];
    *((_BYTE *)FsContext2 + 140) = 0;
    KeReleaseGuardedMutex(v3);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
