/*
 * XREFs of StorCreateEventQueue
 * Callers:
 *     RaidUnitAllocateResources
 * Callees:
 *     <none>
 */

__int64 __fastcall StorCreateEventQueue(_QWORD *a1)
{
  ULONG MaximumProcessorCount; // ebp
  __int64 v3; // r15
  _DWORD *Pool2; // rax
  _DWORD *v5; // rbx
  __int64 result; // rax
  char *v7; // rdi
  char *v8; // r14
  KSPIN_LOCK *v9; // rsi
  _QWORD *v10; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, (MaximumProcessorCount + 1LL) << 6, 'QPaR');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( MaximumProcessorCount )
  {
    v7 = (char *)(Pool2 + 18);
    v8 = (char *)(Pool2 + 20);
    v9 = (KSPIN_LOCK *)(Pool2 + 16);
    do
    {
      *(_QWORD *)v7 = v9;
      *((_QWORD *)v7 - 1) = v9;
      KeInitializeSpinLock(v9 + 5);
      *((_DWORD *)v7 + 10) = -1;
      v10 = v7 + 8;
      *((_QWORD *)v7 + 2) = v8;
      v7 += 64;
      v8 += 64;
      *v10 = v10;
      v9 += 8;
      *((_QWORD *)v7 - 5) = 0LL;
      --v3;
    }
    while ( v3 );
  }
  *v5 = 0;
  result = 0LL;
  v5[2] = MaximumProcessorCount;
  v5[1] = 4;
  *a1 = v5;
  return result;
}
