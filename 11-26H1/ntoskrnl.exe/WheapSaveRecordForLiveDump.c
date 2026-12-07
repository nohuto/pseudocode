/*
 * XREFs of WheapSaveRecordForLiveDump
 * Callers:
 *     WheapCreateLiveDumpFromPreviousSession
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     KeReleaseGuardedMutex
 *     memmove
 */

__int64 __fastcall WheapSaveRecordForLiveDump(__int64 a1)
{
  size_t v1; // rdi
  unsigned int v3; // edi
  _DWORD *Pool2; // rbx
  _QWORD *v5; // rax

  v1 = *(unsigned int *)(a1 + 60);
  if ( (int)v1 + 32 >= (unsigned int)v1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)(v1 + 32), 'aehW');
    if ( Pool2 )
    {
      Pool2[4] = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL);
      *((_QWORD *)Pool2 + 3) = Pool2 + 8;
      memmove(Pool2 + 8, (const void *)(a1 + 40), v1);
      ExAcquireFastMutex(&WheapLiveDumpLock);
      v5 = (_QWORD *)unk_140EFC968;
      if ( (_UNKNOWN *)*unk_140EFC968 != &WheapLiveDumpRecordList )
      {
        __fastfail(3u);
      }
      *(_QWORD *)Pool2 = &WheapLiveDumpRecordList;
      v3 = 0;
      *((_QWORD *)Pool2 + 1) = v5;
      *v5 = Pool2;
      unk_140EFC968 = Pool2;
      KeReleaseGuardedMutex(&WheapLiveDumpLock);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741675;
  }
  return v3;
}
