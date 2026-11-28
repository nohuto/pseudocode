/*
 * XREFs of NtfsInitializeTornWriteLru @ 0x1400CF748
 * Callers:
 *     NtfsTestTornWriteLru @ 0x1400D2218 (NtfsTestTornWriteLru.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeTornWriteLru(__int64 a1)
{
  unsigned int v2; // ebx
  _RTL_DYNAMIC_HASH_TABLE *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE *v4; // rdi
  unsigned int v5; // r8d
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp+10h] BYREF

  HashTable = 0LL;
  v2 = 0;
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x400), 0x40uLL, 0x4446744Eu);
  v4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v2 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v5 = 812873;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v5);
    goto LABEL_9;
  }
  HashTable = PoolWithTag;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    v2 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v5 = 812881;
    goto LABEL_7;
  }
  *(_QWORD *)&v4[1].TableSize = v4 + 1;
  *(_QWORD *)&v4[1].Flags = v4 + 1;
  *(_QWORD *)(a1 + 11768) = v4;
  v4 = 0LL;
LABEL_9:
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  if ( NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 0xC6767u);
  return v2;
}
