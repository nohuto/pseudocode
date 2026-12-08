/*
 * XREFs of MiLockMemoryLists
 * Callers:
 *     <none>
 * Callees:
 *     KeYieldProcessorEx
 *     MiAcquireReleaseLock
 *     MiEnumerateSlabAllocatorsEx
 *     MiGetColorHeadHugeRangeBase
 *     MiWalkAllFreeZeroLists
 */

__int64 __fastcall MiLockMemoryLists(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int i; // r13d
  __int64 v7; // r12
  int j; // r14d
  volatile signed __int32 *ColorHeadHugeRangeBase; // rsi
  int v10; // r15d
  __int64 k; // rbx
  __int64 m; // rbx
  __int64 n; // rbx
  __int64 result; // rax
  unsigned int v15; // ebx
  __int64 ii; // rsi
  _KSCHEDULING_GROUP_POLICY v17; // [rsp+80h] [rbp+8h] BYREF

  MiAcquireReleaseLock(a2, (LONG *)(a1 + 7456));
  MiWalkAllFreeZeroLists(a1, (__int64)MiLockMemoryListsCallback, a2);
  v5 = 0;
  for ( i = dword_140E2DB40[0]; v5 < (unsigned __int16)KeNumberNodes; ++v5 )
  {
    v7 = *(_QWORD *)(a1 + 16) + 56320LL * v5;
    for ( j = 0; j <= 1; ++j )
    {
      ColorHeadHugeRangeBase = (volatile signed __int32 *)MiGetColorHeadHugeRangeBase(v7, v4, j);
      if ( i )
      {
        v10 = i;
        do
        {
          if ( a2 )
          {
            v17.Value = 0;
            while ( _interlockedbittestandset64(ColorHeadHugeRangeBase, 3uLL) )
            {
              do
              {
                KeYieldProcessorEx(&v17);
              }
              while ( (*(_QWORD *)ColorHeadHugeRangeBase & 8) != 0 );
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)ColorHeadHugeRangeBase, 0xFFFFFFFFFFFFFFF7uLL);
          }
          ColorHeadHugeRangeBase += 2;
          --v10;
        }
        while ( v10 );
      }
    }
  }
  for ( k = 0LL; k != 8; ++k )
  {
    MiAcquireReleaseLock(a2, (LONG *)(a1 + 88 * k + 3680));
  }
  MiAcquireReleaseLock(a2, (LONG *)(a1 + 4384));
  MiAcquireReleaseLock(a2, (LONG *)(a1 + 4512));
  for ( m = 0LL; m != 16; ++m )
  {
    MiAcquireReleaseLock(a2, (LONG *)(a1 + 88 * m + 4640));
  }
  for ( n = 0LL; n != 16; ++n )
  {
    MiAcquireReleaseLock(a2, (LONG *)(a1 + 88 * n + 6048));
  }
  MiEnumerateSlabAllocatorsEx(a1, (__int64)MiLockSlabAllocator, a2 != 0, 0xFFFFFFFF, 9u);
  MiEnumerateSlabAllocatorsEx(a1, (__int64)MiLockSlabRepurposedStandbyList, a2 != 0, 0xFFFFFFFF, 9u);
  MiAcquireReleaseLock(a2, (LONG *)(a1 + 23392));
  result = (unsigned __int16)KeNumberNodes;
  v15 = 0;
  for ( ii = *(_QWORD *)(a1 + 16); v15 < (unsigned __int16)KeNumberNodes; ++v15 )
  {
    if ( *(_QWORD *)(ii + 14192) )
    {
      MiAcquireReleaseLock(a2, (LONG *)(ii + 14200));
    }
    result = (unsigned __int16)KeNumberNodes;
    ii += 56320LL;
  }
  return result;
}
