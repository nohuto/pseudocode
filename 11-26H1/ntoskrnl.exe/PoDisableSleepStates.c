/*
 * XREFs of PoDisableSleepStates
 * Callers:
 *     HalpLoadMicrocode
 *     PopInitializeHibernateGlobals
 *     PopWnfHibernateRevocationCheckCallback
 *     VslpIumPhase4Initialize
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     KeReleaseGuardedMutex
 */

__int64 __fastcall PoDisableSleepStates(int a1, int a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  __int64 result; // rax
  _QWORD *v9; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'dSoP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 4) = a1;
  *((_DWORD *)Pool2 + 5) = a2;
  ExAcquireFastMutex(&PopDisableSleepMutex);
  v9 = (_QWORD *)qword_140F13BC8;
  if ( *(__int64 **)qword_140F13BC8 != &PopDisableSleepList )
  {
    __fastfail(3u);
  }
  *v7 = &PopDisableSleepList;
  v7[1] = v9;
  *v9 = v7;
  qword_140F13BC8 = (__int64)v7;
  KeReleaseGuardedMutex(&PopDisableSleepMutex);
  result = 0LL;
  *a3 = v7;
  return result;
}
