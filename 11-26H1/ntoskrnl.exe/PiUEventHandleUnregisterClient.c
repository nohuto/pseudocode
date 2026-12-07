/*
 * XREFs of PiUEventHandleUnregisterClient
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

__int64 __fastcall PiUEventHandleUnregisterClient(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  _FAST_MUTEX *v3; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v2 = 0;
    ExAcquireFastMutex(*(PKGUARDED_MUTEX *)(v1 + 16));
    v3 = *(_FAST_MUTEX **)(v1 + 16);
    *(_BYTE *)(v1 + 140) = 0;
    KeReleaseGuardedMutex(v3);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
