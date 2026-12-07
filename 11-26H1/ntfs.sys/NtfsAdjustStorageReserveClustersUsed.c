/*
 * XREFs of NtfsAdjustStorageReserveClustersUsed
 * Callers:
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsChangeStorageReserveId
 *     NtfsProcessRollbackStruct
 * Callees:
 *     <none>
 */

void __fastcall NtfsAdjustStorageReserveClustersUsed(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  signed __int64 v20; // rdx
  signed __int64 v21; // rax
  __int64 v22; // rtt
  signed __int64 v23; // rax
  __int64 v24; // rtt
  __int64 v25; // rax
  signed __int64 v26; // rdx
  signed __int64 v27; // rax
  signed __int64 v28; // rax
  signed __int64 v29; // rdx
  signed __int64 v30; // rax
  signed __int64 v31; // rax
  __int64 v32; // rtt
  __int64 v33; // rtt
  __int64 v34; // rtt
  __int64 v35; // rtt

  if ( a3 )
  {
    v4 = a3;
    if ( a4 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10792), 1u);
      *(_QWORD *)(a2 + 8 * v4 + 11160) += a4;
      v7 = v4;
      v8 = *(_QWORD *)(a2 + 8 * v4 + 11160) + **(unsigned int **)(a2 + 8 * v4 + 11032);
      v9 = 0xFFFFFFFFLL;
      v10 = v8;
      if ( v8 <= 0 )
      {
        v10 = 0LL;
      }
      if ( v10 >= 0xFFFFFFFFLL )
      {
        v11 = 0xFFFFFFFFLL;
      }
      else
      {
        v11 = 0LL;
        if ( v8 > 0 )
        {
          v11 = v8;
        }
      }
      v12 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v7 + 10904) + 8LL) - v11;
      if ( v12 <= 0 )
      {
        v12 = 0LL;
      }
      v13 = v12 - *(_QWORD *)(a2 + 8 * v7 + 11288);
      if ( v12 != *(_QWORD *)(a2 + 8 * v7 + 11288) )
      {
        *(_QWORD *)(a2 + 8 * v7 + 11288) = v12;
        v14 = *(_QWORD *)(a2 + 11288);
        v15 = v14 + v13;
        v16 = v14 + v13;
        if ( v16 <= 0 )
        {
          v16 = 0LL;
        }
        if ( v16 >= 0xFFFFFFFFLL )
        {
          v17 = 0xFFFFFFFFLL;
        }
        else
        {
          v17 = 0LL;
          if ( v15 > 0 )
          {
            v17 = v15;
          }
        }
        *(_QWORD *)(a2 + 11288) = v17;
        v18 = v17 - v14;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v19 = v18 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v19;
        if ( v18 <= 0 )
        {
          if ( v19 < *(_QWORD *)(a2 + 8312) )
          {
            *(_QWORD *)(a2 + 8312) = v19;
          }
          v29 = *(_QWORD *)(a2 + 304) - (v19 >> 8) - v19 - *(_QWORD *)(a2 + 6368);
          if ( v29 <= 0 )
          {
            v29 = 0LL;
          }
          do
          {
            v30 = *(_QWORD *)(a2 + 8344);
            if ( v29 >= v30 )
            {
              break;
            }
            v35 = *(_QWORD *)(a2 + 8344);
          }
          while ( v35 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v29, v30) );
          do
          {
            v31 = *(_QWORD *)(a2 + 8352);
            if ( v29 <= v31 )
            {
              break;
            }
            v32 = *(_QWORD *)(a2 + 8352);
          }
          while ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v29, v31) );
        }
        else
        {
          if ( v19 > *(_QWORD *)(a2 + 8320) )
          {
            *(_QWORD *)(a2 + 8320) = v19;
          }
          v20 = *(_QWORD *)(a2 + 304) - (v19 >> 8) - v19 - *(_QWORD *)(a2 + 6368);
          if ( v20 <= 0 )
          {
            v20 = 0LL;
          }
          do
          {
            v21 = *(_QWORD *)(a2 + 8344);
            if ( v20 >= v21 )
            {
              break;
            }
            v22 = *(_QWORD *)(a2 + 8344);
          }
          while ( v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v20, v21) );
          do
          {
            v23 = *(_QWORD *)(a2 + 8352);
            if ( v20 <= v23 )
            {
              break;
            }
            v24 = *(_QWORD *)(a2 + 8352);
          }
          while ( v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v20, v23) );
        }
        v25 = *(_QWORD *)(a2 + 328);
        if ( v25 <= 0 )
        {
          v25 = 0LL;
        }
        if ( v25 < 0xFFFFFFFFLL )
        {
          v9 = v25;
        }
        *(_QWORD *)(a2 + 328) = v9;
        if ( v9 > *(_QWORD *)(a2 + 8320) )
        {
          *(_QWORD *)(a2 + 8320) = v9;
        }
        if ( v9 < *(_QWORD *)(a2 + 8312) )
        {
          *(_QWORD *)(a2 + 8312) = v9;
        }
        v26 = *(_QWORD *)(a2 + 304) - (v9 >> 8) - *(_QWORD *)(a2 + 6368) - v9;
        if ( v26 <= 0 )
        {
          v26 = 0LL;
        }
        do
        {
          v27 = *(_QWORD *)(a2 + 8344);
          if ( v26 >= v27 )
          {
            break;
          }
          v33 = *(_QWORD *)(a2 + 8344);
        }
        while ( v33 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v26, v27) );
        do
        {
          v28 = *(_QWORD *)(a2 + 8352);
          if ( v26 <= v28 )
          {
            break;
          }
          v34 = *(_QWORD *)(a2 + 8352);
        }
        while ( v34 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v26, v28) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 10792));
    }
  }
}
