/*
 * XREFs of MiResolveMappedFileFaultGetClusterInfo
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     MiComputeFaultNode
 *     MiComputeHardFaultCluster
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

void __fastcall MiResolveMappedFileFaultGetClusterInfo(__int64 a1)
{
  __int64 v1; // r14
  char *v2; // rbp
  unsigned __int64 *v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r15
  int v7; // ebx
  struct _LIST_ENTRY *v8; // rbp
  __int64 Flink; // r8
  unsigned __int64 v10; // r9
  struct _LIST_ENTRY *Address; // rbx
  struct _LIST_ENTRY *v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = *(char **)(a1 + 32);
  v4 = *(unsigned __int64 **)a1;
  v12 = 0LL;
  v5 = *v4;
  v6 = v4[7];
  *(_DWORD *)(a1 + 80) = MiComputeFaultNode((__int64)v4, (struct _LIST_ENTRY *)v1, &v12);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v7 = 1;
  }
  else if ( v2 )
  {
    Address = v12;
    if ( !v12 && v5 < 0x7FFFFFFF0000LL )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(v5);
      MiUnlockVadTree(1, 0x11u);
    }
    v7 = MiComputeHardFaultCluster(*(_QWORD *)(a1 + 120), v2, v5, (__int64)Address, 2);
  }
  else
  {
    v7 = 0;
    if ( (*(_DWORD *)(a1 + 112) & 0x400LL) != 0
      && (*(_DWORD *)(v1 + 56) & 0x20) == 0
      && (*(_DWORD *)(v6 + 184) & 0xF) == 0 )
    {
      v8 = v12;
      if ( !v12 )
      {
        MiLockVadTree(1);
        v8 = MiLocateAddress(v5);
        MiUnlockVadTree(1, 0x11u);
      }
      Flink = (__int64)v8[8].Flink;
      if ( Flink >= 0
        && ((unsigned __int64)v8[8].Flink & 0xFFF) >= 0x11
        && (v5 & 0xFFFFFFFFFFFFF000uLL) == (((__int64)v8[8].Flink & 0xFFF)
                                          + (((unsigned __int64)v8[8].Flink >> 12) & 0x7FFFFFFFFFFFFLL)
                                          - 1) << 12 )
      {
        v10 = *(_QWORD *)(a1 + 8) + 8LL;
        if ( (v10 & 0xFFF) != 0
          && v10 < *(_QWORD *)(a1 + 104)
                 + 8
                 * (unsigned __int64)(unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 96) + 44LL)
                                                  - *(_DWORD *)(*(_QWORD *)(a1 + 96) + 52LL))
          && *(_QWORD *)v10 == *(_QWORD *)(a1 + 112) )
        {
          v7 = (Flink & 0xFFF) - 1;
        }
      }
    }
  }
  *(_DWORD *)(a1 + 136) = v7;
}
