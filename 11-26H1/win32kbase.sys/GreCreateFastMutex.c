/*
 * XREFs of GreCreateFastMutex
 * Callers:
 *     EngCreateFastMutex
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

_FAST_MUTEX *GreCreateFastMutex()
{
  _FAST_MUTEX *v0; // rax
  _FAST_MUTEX *v1; // rbx

  v0 = (_FAST_MUTEX *)Win32AllocPoolImpl(64LL, 0x48uLL, 1836279367LL);
  v1 = v0;
  if ( v0 )
  {
    KeInitializeGuardedMutex(v0);
    *(_QWORD *)&v1[1].Count = 0LL;
    LODWORD(v1[1].Owner) = 0;
  }
  return v1;
}
