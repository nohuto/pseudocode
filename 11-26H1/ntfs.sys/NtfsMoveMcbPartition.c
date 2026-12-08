/*
 * XREFs of NtfsMoveMcbPartition
 * Callers:
 *     NtfsMoveAllocationRange
 * Callees:
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsMoveMcbPartition(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  char v8; // si
  void *v9; // r14
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r13d
  unsigned int v14; // eax
  unsigned __int64 v15; // rcx
  PVOID PoolWithTag; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  size_t Size; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+48h] [rbp-40h]
  __int64 v28; // [rsp+50h] [rbp-38h]
  unsigned int v29; // [rsp+B0h] [rbp+28h]

  v4 = a4;
  v8 = 1;
  v9 = 0LL;
  if ( a4 > a2 || a2 > a3 )
  {
    return 0;
  }
  v10 = *(_DWORD *)(a1 + 12);
  if ( a2 >= v10 || a3 >= v10 )
  {
LABEL_31:
    v8 = 0;
    goto LABEL_32;
  }
  if ( a4 != a2 )
  {
    v26 = 32LL * a2;
    v11 = *(_QWORD *)(a1 + 24);
    v12 = *(_QWORD *)(v11 + v26);
    v29 = a3 - a2 + 1;
    v25 = 32LL * a4;
    v13 = v29 + a4;
    v28 = v12 - *(_QWORD *)(v25 + v11);
    v27 = *(_QWORD *)(32LL * a3 + v11 + 8) - v12 + 1;
    v14 = v29;
    if ( v29 + a4 > a2 )
    {
      v14 = a3 + 1 - v13;
    }
    v15 = 32LL * v14;
    if ( v15 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x3C0FBAu);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    Size = (unsigned int)v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(unsigned __int16 *)(a1 + 10), (unsigned int)v15, 'mftN');
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 24) + v25), Size);
      v17 = 32LL * v29;
      if ( v17 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x3C0FD0u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + v25), (const void *)(*(_QWORD *)(a1 + 24) + v26), (unsigned int)v17);
      if ( v13 < a2 )
      {
        v18 = a2 - v13;
        if ( (unsigned __int64)(32 * v18) > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x3C0FDDu);
          }
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        memmove(
          (void *)(*(_QWORD *)(a1 + 24) + 32LL * (a3 - (unsigned int)v18 + 1)),
          (const void *)(*(_QWORD *)(a1 + 24) + 32LL * v13),
          (unsigned int)(32 * v18));
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + 32LL * v13), v9, Size);
      while ( v4 <= a3 )
      {
        v19 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * v4);
        v20 = v19[2];
        if ( v20 )
        {
          *(_QWORD *)(v20 + 32) = v19;
        }
        v21 = *v19;
        v22 = v19[1];
        if ( v4 >= v13 )
        {
          *v19 = v27 + v21;
          v19[1] = v22 + v27;
        }
        else
        {
          *v19 = v21 - v28;
          v19[1] = v22 - v28;
        }
        ++v4;
      }
      goto LABEL_32;
    }
    goto LABEL_31;
  }
LABEL_32:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return v8;
}
