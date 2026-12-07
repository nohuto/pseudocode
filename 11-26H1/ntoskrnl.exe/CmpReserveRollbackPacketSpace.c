/*
 * XREFs of CmpReserveRollbackPacketSpace
 * Callers:
 *     CmpSnapshotTxOwnerArrayToRollbackPacket
 *     CmSnapshotRMTxArray
 * Callees:
 *     CmpAllocatePool
 *     CmSiFreeMemory
 *     memmove
 *     memset_0
 */

__int64 __fastcall CmpReserveRollbackPacketSpace(unsigned int *a1, unsigned int a2)
{
  __int64 v3; // rsi
  int v4; // ecx
  unsigned int v5; // ebp
  char *Pool; // rax
  char *v7; // rdi
  struct _PRIVILEGE_SET *v9; // rcx

  v3 = a2;
  v4 = *a1;
  if ( a1[1] - v4 < a2 )
  {
    v5 = v4 + a2;
    Pool = (char *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (v4 + a2), 0x36344D43u);
    v7 = Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
    memmove(Pool, *((const void **)a1 + 1), 8LL * *a1);
    memset_0(&v7[8 * *a1], 0, 8 * v3);
    v9 = (struct _PRIVILEGE_SET *)*((_QWORD *)a1 + 1);
    if ( v9 )
    {
      CmSiFreeMemory(v9);
    }
    *((_QWORD *)a1 + 1) = v7;
    a1[1] = v5;
  }
  return 0LL;
}
