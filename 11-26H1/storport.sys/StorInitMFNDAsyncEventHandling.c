/*
 * XREFs of StorInitMFNDAsyncEventHandling
 * Callers:
 *     StorInitializeMFND
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall StorInitMFNDAsyncEventHandling(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx

  v2 = (((unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 6216) + 8LL) + 31) >> 3) & 0x1FFFFFFC;
  *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 48LL) = RaidAllocatePool(
                                                 POOL_FLAG_NON_PAGED,
                                                 4 * v2,
                                                 0x464D6152u,
                                                 *(void **)(a1 + 8));
  v3 = *(_QWORD *)(a1 + 6224);
  v4 = *(_QWORD *)(v3 + 48);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(v3 + 56) = v4 + v2;
  *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 64LL) = *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 48LL) + 2 * v2;
  *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 72LL) = *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 48LL) + 3 * v2;
  return 0LL;
}
