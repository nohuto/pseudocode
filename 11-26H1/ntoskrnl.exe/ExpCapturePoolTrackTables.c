/*
 * XREFs of ExpCapturePoolTrackTables
 * Callers:
 *     ExGetPoolTagInfo
 *     ExGetPoolTagInfo2
 * Callees:
 *     ExFreePoolWithTag
 *     ExpAllocatePoolTrackTableSnapshot
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseInStackQueuedSpinLock
 *     memmove
 *     memset_0
 */

__int64 __fastcall ExpCapturePoolTrackTables(_QWORD *a1)
{
  char *v2; // rbx
  ULONG ActiveProcessorCount; // eax
  unsigned __int64 v4; // rdi
  __int64 v5; // r14
  unsigned __int64 v6; // rbp
  unsigned int v7; // esi
  POOL_FLAGS v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 i; // r9
  __int64 v14; // rcx
  unsigned __int64 j; // rsi
  __int64 v16; // rdx
  char *v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  char *v23; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0LL;
  v23 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = PoolTrackTableSize;
  v5 = PoolTrackTableExpansionSize;
  v6 = ActiveProcessorCount;
  if ( PoolTrackTableExpansionSize + PoolTrackTableSize < (unsigned __int64)PoolTrackTableSize )
  {
    v7 = -1073741675;
LABEL_3:
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    return v7;
  }
  v9 = POOL_FLAG_NON_PAGED;
  if ( !PoolTrackTableExpansionSize )
  {
    v9 = POOL_FLAG_PAGED;
  }
  v10 = ExpAllocatePoolTrackTableSnapshot(v9, PoolTrackTableExpansionSize + PoolTrackTableSize, &v23);
  v2 = v23;
  v7 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_3;
  }
  v11 = 0LL;
  if ( (_DWORD)v6 )
  {
    do
    {
      v12 = (__int64)*(&ExPoolTagTables + v11);
      if ( v12 )
      {
        for ( i = 0LL; i < v4; *(_QWORD *)&v2[v14 + 56] += *(_QWORD *)(v14 + v12 + 48) )
        {
          v14 = 80 * i;
          if ( !*(_DWORD *)&v2[80 * i + 8] )
          {
            *(_DWORD *)&v2[v14 + 8] = *(_DWORD *)(80 * i + v12);
          }
          ++i;
          *(_QWORD *)&v2[v14 + 16] += *(_QWORD *)(v14 + v12 + 8);
          *(_QWORD *)&v2[v14 + 24] += *(_QWORD *)(v14 + v12 + 16);
          *(_QWORD *)&v2[v14 + 32] += *(_QWORD *)(v14 + v12 + 24);
          *(_QWORD *)&v2[v14 + 40] += *(_QWORD *)(v14 + v12 + 32);
          *(_QWORD *)&v2[v14 + 48] += *(_QWORD *)(v14 + v12 + 40);
        }
      }
      ++v11;
    }
    while ( v11 < v6 );
  }
  for ( j = 0LL; j < v4; ++j )
  {
    v16 = 80 * j;
    v17 = &v2[80 * j + 8];
    if ( !*(_DWORD *)v17 )
    {
      memset_0(v17, 0, 0x50uLL);
      continue;
    }
    v18 = *(_QWORD *)&v2[v16 + 32];
    v19 = *(_QWORD *)&v2[v16 + 24];
    if ( v19 <= v18 )
    {
      *(_QWORD *)&v2[v16 + 24] = v18;
    }
    else
    {
      if ( *(__int64 *)&v2[v16 + 16] > 0 )
      {
        goto LABEL_20;
      }
      *(_QWORD *)&v2[v16 + 32] = v19;
    }
    *(_QWORD *)&v2[v16 + 16] = 0LL;
LABEL_20:
    v20 = *(_QWORD *)&v2[v16 + 56];
    v21 = *(_QWORD *)&v2[v16 + 48];
    if ( v21 > v20 )
    {
      if ( *(__int64 *)&v2[v16 + 40] > 0 )
      {
        continue;
      }
      *(_QWORD *)&v2[v16 + 56] = v21;
    }
    else
    {
      *(_QWORD *)&v2[v16 + 48] = v20;
    }
    *(_QWORD *)&v2[v16 + 40] = 0LL;
  }
  if ( v5 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
    memmove(&v2[80 * v4 + 8], (const void *)PoolTrackTableExpansion, 80 * v5);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  *a1 = v2;
  return 0;
}
