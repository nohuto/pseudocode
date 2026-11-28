/*
 * XREFs of InetStopPoolModule @ 0x14015CC40
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 */

void InetStopPoolModule()
{
  __int64 i; // rbx

  for ( i = 0LL; i != 3; ++i )
    PplDestroyLookasideList(*((char **)&CommonPools + 2 * i + 1), *((_DWORD *)&CommonPools + 4 * i + 1));
  InetStartedModules &= ~2uLL;
}
