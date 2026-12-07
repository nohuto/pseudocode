/*
 * XREFs of NtfsAdjustStorageReserveClusterCount
 * Callers:
 *     NtfsChangeStorageReserveId
 * Callees:
 *     memmove
 *     NtfsAddStructToRollbackList
 */

void __fastcall NtfsAdjustStorageReserveClusterCount(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  _WORD *v8; // rsi
  unsigned int v9; // eax
  PVOID PoolWithTag; // rax
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  signed __int64 v28; // rdx
  signed __int64 v29; // rax
  signed __int64 v30; // rax
  __int64 v31; // rax
  signed __int64 v32; // rdx
  signed __int64 v33; // rax
  signed __int64 v34; // rax
  signed __int64 v35; // rdx
  signed __int64 v36; // rax
  signed __int64 v37; // rax
  __int64 v38; // rtt
  __int64 v39; // rtt
  __int64 v40; // rtt
  __int64 v41; // rtt
  __int64 v42; // rtt
  __int64 v43; // rtt

  if ( a3 )
  {
    v4 = a3;
    if ( a4 )
    {
      v8 = NtfsAddStructToRollbackList(a1, 1864, a2, 1);
      if ( (*((_DWORD *)v8 + 1) & 1) == 0 )
      {
        v9 = *(_DWORD *)(a2 + 10900);
        if ( v9 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 'rStN');
          *((_QWORD *)v8 + 5) = PoolWithTag;
          memmove(PoolWithTag, *(const void **)(a2 + 10904), *(unsigned int *)(a2 + 10900));
        }
        v11 = *(_DWORD *)(a2 + 10900);
        *((_DWORD *)v8 + 1) |= 1u;
        *((_DWORD *)v8 + 8) = v11;
        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10688), 1u);
          *(_DWORD *)(a1 + 4) |= 0x20000u;
        }
      }
      *(_DWORD *)(a1 + 8) |= 1u;
      v12 = 0xFFFFFFFFLL;
      v13 = *(_QWORD *)(a2 + 8 * v4 + 10904);
      v14 = a4 + *(unsigned int *)(v13 + 8);
      v15 = v14;
      if ( v14 <= 0 )
      {
        v15 = 0LL;
      }
      if ( v15 >= 0xFFFFFFFFLL )
      {
        v16 = -1;
      }
      else
      {
        v16 = 0;
        if ( v14 > 0 )
        {
          v16 = a4 + *(_DWORD *)(v13 + 8);
        }
      }
      *(_DWORD *)(v13 + 8) = v16;
      v17 = *(_QWORD *)(a2 + 8 * v4 + 11160) + **(unsigned int **)(a2 + 8 * v4 + 11032);
      v18 = v17;
      if ( v17 <= 0 )
      {
        v18 = 0LL;
      }
      if ( v18 >= 0xFFFFFFFFLL )
      {
        v19 = 0xFFFFFFFFLL;
      }
      else
      {
        v19 = 0LL;
        if ( v17 > 0 )
        {
          v19 = *(_QWORD *)(a2 + 8 * v4 + 11160) + **(unsigned int **)(a2 + 8 * v4 + 11032);
        }
      }
      v20 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v4 + 10904) + 8LL) - v19;
      if ( v20 <= 0 )
      {
        v20 = 0LL;
      }
      v21 = v20 - *(_QWORD *)(a2 + 8 * v4 + 11288);
      if ( v20 != *(_QWORD *)(a2 + 8 * v4 + 11288) )
      {
        *(_QWORD *)(a2 + 8 * v4 + 11288) = v20;
        v22 = *(_QWORD *)(a2 + 11288);
        v23 = v22 + v21;
        v24 = v22 + v21;
        if ( v24 <= 0 )
        {
          v24 = 0LL;
        }
        if ( v24 >= 0xFFFFFFFFLL )
        {
          v25 = 0xFFFFFFFFLL;
        }
        else
        {
          v25 = 0LL;
          if ( v23 > 0 )
          {
            v25 = v23;
          }
        }
        *(_QWORD *)(a2 + 11288) = v25;
        v26 = v25 - v22;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v27 = v26 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v27;
        if ( v26 <= 0 )
        {
          if ( v27 < *(_QWORD *)(a2 + 8312) )
          {
            *(_QWORD *)(a2 + 8312) = v27;
          }
          v35 = *(_QWORD *)(a2 + 304) - (v27 >> 8) - *(_QWORD *)(a2 + 6368) - v27;
          if ( v35 <= 0 )
          {
            v35 = 0LL;
          }
          do
          {
            v36 = *(_QWORD *)(a2 + 8344);
            if ( v35 >= v36 )
            {
              break;
            }
            v43 = *(_QWORD *)(a2 + 8344);
          }
          while ( v43 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v35, v36) );
          do
          {
            v37 = *(_QWORD *)(a2 + 8352);
            if ( v35 <= v37 )
            {
              break;
            }
            v38 = *(_QWORD *)(a2 + 8352);
          }
          while ( v38 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v35, v37) );
        }
        else
        {
          if ( v27 > *(_QWORD *)(a2 + 8320) )
          {
            *(_QWORD *)(a2 + 8320) = v27;
          }
          v28 = *(_QWORD *)(a2 + 304) - (v27 >> 8) - *(_QWORD *)(a2 + 6368) - v27;
          if ( v28 <= 0 )
          {
            v28 = 0LL;
          }
          do
          {
            v29 = *(_QWORD *)(a2 + 8344);
            if ( v28 >= v29 )
            {
              break;
            }
            v41 = *(_QWORD *)(a2 + 8344);
          }
          while ( v41 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v28, v29) );
          do
          {
            v30 = *(_QWORD *)(a2 + 8352);
            if ( v28 <= v30 )
            {
              break;
            }
            v42 = *(_QWORD *)(a2 + 8352);
          }
          while ( v42 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v28, v30) );
        }
        v31 = *(_QWORD *)(a2 + 328);
        if ( v31 <= 0 )
        {
          v31 = 0LL;
        }
        if ( v31 < 0xFFFFFFFFLL )
        {
          v12 = v31;
        }
        *(_QWORD *)(a2 + 328) = v12;
        if ( v12 > *(_QWORD *)(a2 + 8320) )
        {
          *(_QWORD *)(a2 + 8320) = v12;
        }
        if ( v12 < *(_QWORD *)(a2 + 8312) )
        {
          *(_QWORD *)(a2 + 8312) = v12;
        }
        v32 = *(_QWORD *)(a2 + 304) - (v12 >> 8) - v12 - *(_QWORD *)(a2 + 6368);
        if ( v32 <= 0 )
        {
          v32 = 0LL;
        }
        do
        {
          v33 = *(_QWORD *)(a2 + 8344);
          if ( v32 >= v33 )
          {
            break;
          }
          v39 = *(_QWORD *)(a2 + 8344);
        }
        while ( v39 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v32, v33) );
        do
        {
          v34 = *(_QWORD *)(a2 + 8352);
          if ( v32 <= v34 )
          {
            break;
          }
          v40 = *(_QWORD *)(a2 + 8352);
        }
        while ( v40 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v32, v34) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
    }
  }
}
