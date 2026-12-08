/*
 * XREFs of KiJoinCooperativeIdleSearch
 * Callers:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiJoinCooperativeIdleSearch(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // r15
  __int16 v6; // cx
  char v7; // r11
  __int64 v8; // rbx
  __int64 v9; // r10
  __int64 v10; // r14
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v14; // rax
  _QWORD *v15; // r9
  __int64 v16; // rdx
  struct _KLOCK_ENTRY *v18; // rdx
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 Next; // rcx
  volatile __int64 *v22; // rcx
  unsigned __int8 Lock; // al
  _KLOCK_QUEUE_HANDLE v24; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD **)(a1 + 192);
  v6 = *(_WORD *)(a2 + 1058);
  v7 = 0;
  v8 = a3 + 16LL * *(unsigned __int16 *)(a3 + 8);
  v9 = 32LL * *(unsigned __int16 *)(a2 + 1056);
  v10 = a2 + 16LL * *(unsigned __int16 *)(a2 + 1056);
  *(_WORD *)(a3 + 10) = v6;
  v11 = a2 + v9;
  v12 = 0LL;
  v24.LockQueue = 0LL;
  if ( !v6 )
  {
    return 0;
  }
  do
  {
    v14 = 16LL * (unsigned int)v12;
    v15 = *(_QWORD **)(KiSubNodes + 8LL * *(unsigned __int16 *)(v11 + 2 * v12 + 1064));
    *(_OWORD *)(v8 + v14 + 16) = *(_OWORD *)(v10 + v14 + 1064);
    if ( v15 == v4 )
    {
      *(_QWORD *)(v8 + v14 + 16) &= ~*(_QWORD *)(a1 + 200);
      *(_QWORD *)(v8 + v14 + 24) &= ~*(_QWORD *)(a1 + 36608);
    }
    v16 = v15[10] & ~v15[2];
    *(_QWORD *)(v8 + v14 + 24) &= v16;
    *(_QWORD *)(v8 + v14 + 16) &= v16;
    *(_QWORD *)(v8 + v14 + 16) &= v15[48] | v15[50];
    *(_QWORD *)(v8 + v14 + 24) &= v15[49];
    if ( *(_QWORD *)(v8 + v14 + 16) || *(_QWORD *)(v8 + v14 + 24) )
    {
      v7 = 1;
    }
    v12 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v12 < *(unsigned __int16 *)(a3 + 10) );
  if ( !v7 )
  {
    return 0;
  }
  v24.LockQueue.Lock = (unsigned __int64 *volatile)a2;
  v24.LockQueue.Next = 0LL;
  v18 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v24);
  if ( v18 )
  {
    KxWaitForLockOwnerShip((__int64)&v24, v18);
  }
  v19 = 0;
  *(_QWORD *)a3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) ^= (*(_QWORD *)(a2 + 16) ^ (*(_QWORD *)(a2 + 16) + 128LL)) & 0xFFFFFFFFFFFFFF80uLL;
  if ( *(_WORD *)(a3 + 10) )
  {
    do
    {
      v20 = 16LL * v19;
      *(_QWORD *)(v8 + v20 + 16) &= ~*(_QWORD *)(v20 + a2 + 1064);
      *(_QWORD *)(v8 + v20 + 24) &= ~*(_QWORD *)(v20 + a2 + 1072);
      _InterlockedOr64((volatile signed __int64 *)(v20 + a2 + 1064), *(_QWORD *)(v8 + v20 + 16));
      _InterlockedOr64((volatile signed __int64 *)(v20 + a2 + 1072), *(_QWORD *)(v8 + v20 + 24));
      ++v19;
      *(_QWORD *)(v20 + a3 + 16) = *(_QWORD *)(v8 + v20 + 16);
      *(_QWORD *)(v20 + a3 + 24) = *(_QWORD *)(v8 + v20 + 24);
    }
    while ( v19 < *(unsigned __int16 *)(a3 + 10) );
  }
  *(_QWORD *)(a2 + 8LL * *(unsigned __int8 *)(a1 + 209) + 24) = *(_QWORD *)a3;
  *(_QWORD *)(a2 + 8) |= *(_QWORD *)(a1 + 200);
  _m_prefetchw(&v24);
  Next = (__int64)v24.LockQueue.Next;
  if ( v24.LockQueue.Next )
  {
    goto LABEL_17;
  }
  if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                (volatile signed __int64 *)v24.LockQueue.Lock,
                                0LL,
                                (signed __int64)&v24) != &v24 )
  {
    Next = KxWaitForLockChainValid(&v24);
LABEL_17:
    v24.LockQueue.Next = 0LL;
    v22 = (volatile __int64 *)(Next + 8);
    Lock = (unsigned __int8)v24.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(v22, (__int64)v24.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll((unsigned __int64)v22);
    }
  }
  return 1;
}
