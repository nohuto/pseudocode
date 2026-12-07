/*
 * XREFs of PspPrepareEnclaveThreadWait
 * Callers:
 *     PsCallEnclave
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeEvent
 */

__int64 __fastcall PspPrepareEnclaveThreadWait(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  char *Pool2; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax

  if ( !*(_DWORD *)(a1 + 40) )
  {
    return 3221226770LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x30uLL, 'WEsP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  KeInitializeEvent((PRKEVENT)(Pool2 + 16), SynchronizationEvent, 0);
  v7 = *(_QWORD **)(a1 + 64);
  if ( *v7 != a1 + 56 )
  {
    __fastfail(3u);
  }
  v6[1] = v7;
  *v6 = a1 + 56;
  *v7 = v6;
  result = 0LL;
  *(_QWORD *)(a1 + 64) = v6;
  *a2 = v6;
  return result;
}
