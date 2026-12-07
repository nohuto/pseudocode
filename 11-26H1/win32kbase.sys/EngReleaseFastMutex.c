/*
 * XREFs of EngReleaseFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall EngReleaseFastMutex(HFASTMUTEX hfm)
{
  if ( (*((_DWORD *)hfm + 16))-- == 1 )
  {
    *((_QWORD *)hfm + 7) = 0LL;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)hfm);
  }
}
