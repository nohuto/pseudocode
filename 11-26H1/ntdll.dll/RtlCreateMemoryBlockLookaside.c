/*
 * XREFs of RtlCreateMemoryBlockLookaside
 * Callers:
 *     RtlpInitializeStackTraceLog
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateMemoryZone
 *     RtlCreateMemoryZone
 *     RtlDestroyMemoryZone
 *     RtlInitializeSListHead
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlCreateMemoryBlockLookaside(
        PVOID *MemoryBlockLookaside,
        ULONG Flags,
        ULONG InitialSize,
        ULONG MinimumBlockSize,
        ULONG MaximumBlockSize)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned int v10; // r15d
  __int64 v11; // r13
  NTSTATUS result; // eax
  PVOID v13; // rbx
  int v14; // r14d
  _SLIST_HEADER *v15; // r14
  int v16; // ebp
  PVOID v17; // rax
  _SLIST_HEADER *v18; // rbp
  _SLIST_HEADER *v19; // rbx
  char v20; // cl
  char v21; // cl
  PVOID Block; // [rsp+20h] [rbp-58h] BYREF
  PVOID v23; // [rsp+28h] [rbp-50h] BYREF
  PVOID MemoryZone; // [rsp+80h] [rbp+8h] BYREF

  v5 = *(_QWORD *)&MinimumBlockSize;
  v23 = 0LL;
  v6 = *(_QWORD *)&InitialSize;
  MemoryZone = 0LL;
  Block = 0LL;
  *MemoryBlockLookaside = 0LL;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !*(_QWORD *)&InitialSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !*(_QWORD *)&MinimumBlockSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = *(_QWORD *)&MaximumBlockSize;
  if ( !*(_QWORD *)&MaximumBlockSize
    || *(_QWORD *)&MaximumBlockSize < *(_QWORD *)&MinimumBlockSize
    || *(_QWORD *)&MaximumBlockSize > 0x8000000000000000uLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ((*(_QWORD *)&MinimumBlockSize - 1LL) & *(_QWORD *)&MinimumBlockSize) != 0 )
  {
    v21 = 0;
    do
    {
      ++v21;
      v5 >>= 1;
    }
    while ( v5 );
    v5 = 1LL << v21;
  }
  if ( ((*(_QWORD *)&MaximumBlockSize - 1LL) & *(_QWORD *)&MaximumBlockSize) != 0 )
  {
    v20 = 0;
    do
    {
      ++v20;
      v8 >>= 1;
    }
    while ( v8 );
    v8 = 1LL << v20;
  }
  v9 = v5;
  v10 = 1;
  if ( *(_QWORD *)&InitialSize < v8 )
  {
    v6 = v8;
  }
  if ( v5 < v8 )
  {
    do
    {
      v9 *= 2LL;
      ++v10;
    }
    while ( v9 < v8 );
  }
  v11 = 32LL * v10;
  result = RtlCreateMemoryZone(&MemoryZone, (v11 + 4143) & 0xFFFFFFFFFFFFF000uLL, 0);
  if ( result >= 0 )
  {
    v13 = MemoryZone;
    v14 = RtlAllocateMemoryZone(MemoryZone, v11 + 64, &Block);
    if ( v14 < 0 )
    {
      RtlDestroyMemoryZone(v13);
      return v14;
    }
    else
    {
      v15 = (_SLIST_HEADER *)(((unsigned __int64)Block + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      v16 = RtlCreateMemoryZone(&v23, (v6 + 48 * (v6 / v8) + 4095) & 0xFFFFFFFFFFFFF000uLL, 0);
      if ( v16 < 0 )
      {
        RtlDestroyMemoryZone(v13);
        return v16;
      }
      else
      {
        memset_thunk_772440563353939046(v15, 0, v11 + 48);
        v17 = v23;
        v18 = v15 + 3;
        v15->Alignment = 0LL;
        v15->Region = (unsigned __int64)v13;
        v15[1].Alignment = (unsigned __int64)v17;
        v15[1].Region = v5;
        v15[2].Alignment = v8;
        *((_DWORD *)&v15[2].HeaderX64 + 2) = v10;
        RtlInitializeSListHead(v15 + 3);
        v15[4].Alignment = v5;
        v15[4].Region = (unsigned __int64)v15;
        while ( v5 != v8 )
        {
          v19 = v18;
          v5 *= 2LL;
          v18 += 2;
          RtlInitializeSListHead(v18);
          v19[3].Alignment = v5;
          v19[3].Region = (unsigned __int64)v15;
        }
        *MemoryBlockLookaside = v15;
        return 0;
      }
    }
  }
  return result;
}
