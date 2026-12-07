/*
 * XREFs of RtlAllocateMemoryBlockLookaside
 * Callers:
 *     RtlpInitializeStackTraceLog
 *     RtlpRegisterStackTrace
 * Callees:
 *     RtlAllocateMemoryZone
 *     RtlInitializeSListHead
 *     RtlpInterlockedPopEntrySList
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlAllocateMemoryBlockLookaside(PVOID MemoryBlockLookaside, ULONG BlockSize, PVOID *Block)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rax
  _SLIST_HEADER *v7; // rbx
  PSLIST_ENTRY v8; // rax
  _SLIST_ENTRY *v9; // rcx
  void *v10; // rcx
  SIZE_T v11; // rdx
  _SLIST_ENTRY *v12; // rax
  PSLIST_ENTRY v14; // rax
  _SLIST_HEADER *v15; // rsi
  PVOID Blocka; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)&BlockSize;
  if ( *(_QWORD *)&BlockSize > *((_QWORD *)MemoryBlockLookaside + 4) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = *((_QWORD *)MemoryBlockLookaside + 3);
  v7 = (_SLIST_HEADER *)((char *)MemoryBlockLookaside + 48);
  while ( v6 < *(_QWORD *)&BlockSize )
  {
    v7 += 2;
    v6 *= 2LL;
  }
  v8 = RtlpInterlockedPopEntrySList(v7);
  v9 = v8;
  if ( v8 )
  {
    if ( ((unsigned __int8)v8 & 7) == 0
      && (_SLIST_HEADER *)v8[2].Next == v7
      && v8[1].Next == (_SLIST_ENTRY *)v7[1].Alignment )
    {
      goto LABEL_12;
    }
    RtlInitializeSListHead(v7);
  }
  v10 = (void *)*((_QWORD *)MemoryBlockLookaside + 2);
  v11 = v7[1].Alignment + 64;
  Blocka = 0LL;
  if ( RtlAllocateMemoryZone(v10, v11, &Blocka) >= 0 )
  {
    v9 = (_SLIST_ENTRY *)(((unsigned __int64)Blocka + 15) & 0xFFFFFFFFFFFFFFF0uLL);
    v9[2].Next = (_SLIST_ENTRY *)v7;
    v9[1].Next = (_SLIST_ENTRY *)v7[1].Alignment;
LABEL_12:
    *((_QWORD *)&v9[1].Next + 1) = v4;
    v12 = v9 + 3;
    goto LABEL_13;
  }
  v15 = (_SLIST_HEADER *)((char *)MemoryBlockLookaside + 32 * *((unsigned int *)MemoryBlockLookaside + 10) + 48);
  while ( 1 )
  {
    if ( v7 >= v15 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v14 = RtlpInterlockedPopEntrySList(v7);
    if ( v14 )
    {
      break;
    }
LABEL_20:
    v7 += 2;
  }
  if ( ((unsigned __int8)v14 & 7) != 0
    || (_SLIST_HEADER *)v14[2].Next != v7
    || v14[1].Next != (_SLIST_ENTRY *)v7[1].Alignment )
  {
    RtlInitializeSListHead(v7);
    goto LABEL_20;
  }
  *((_QWORD *)&v14[1].Next + 1) = v4;
  v12 = v14 + 3;
LABEL_13:
  *Block = v12;
  return 0;
}
