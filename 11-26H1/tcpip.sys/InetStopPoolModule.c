/*
 * XREFs of InetStopPoolModule
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void InetStopPoolModule()
{
  __int64 i; // rbx

  for ( i = 0LL; i != 3; ++i )
  {
    PplDestroyLookasideList(*((char **)&CommonPools + 2 * i + 1), *((_DWORD *)&CommonPools + 4 * i + 1));
  }
  InetStartedModules &= ~2uLL;
}
