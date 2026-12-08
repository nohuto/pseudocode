/*
 * XREFs of MiTrimViewLockProcessPte
 * Callers:
 *     MiTrimSharedPageFromView
 * Callees:
 *     MiGetProtoPteAddress
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiStartingOffset
 *     MiTrimViewGetFlushList
 *     MiUnlockVadTree
 */

__int64 __fastcall MiTrimViewLockProcessPte(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  __int64 v4; // rsi
  struct _LIST_ENTRY *Address; // rax
  __int64 v7; // r10
  int Flink; // eax
  _QWORD *v10; // rax
  __int64 *v11; // rdi
  unsigned __int64 v12; // r11
  unsigned __int64 ProtoPteAddress; // rax
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  volatile signed __int64 *v16; // rax
  _KPROCESS *v17; // rcx
  unsigned __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 24) == 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  *a2 = 0LL;
  if ( v2 )
  {
    v17 = (_KPROCESS *)(*(_QWORD *)(a1 + 64) + 1024LL);
    *(_QWORD *)(a1 + 24) = v17;
    *(_BYTE *)(a1 + 264) = MiLockWorkingSetShared(v17);
    if ( (*(_DWORD *)(a1 + 4) & 1) != 0 && !*(_QWORD *)(a1 + 40) )
    {
      MiTrimViewGetFlushList((__int64 *)a1, 1);
    }
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(*(_QWORD *)(a1 + 272));
  v7 = (__int64)Address;
  if ( !Address )
  {
    goto LABEL_5;
  }
  Flink = (int)Address[3].Flink;
  if ( (Flink & 0x80000) != 0 )
  {
    goto LABEL_5;
  }
  if ( (*(_BYTE *)(v4 + 56) & 0x20) == 0 && (Flink & 0x1C) != 0 )
  {
    goto LABEL_5;
  }
  v10 = *(_QWORD **)(v7 + 80);
  v11 = (__int64 *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = v10;
  if ( *v10 != v4 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(v4 + 56) & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    if ( v12 >= *(_QWORD *)(v7 + 88)
      && v12 < *(_QWORD *)(v7 + 88)
             + -8LL * (*(unsigned int *)(v7 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 32) << 32))
             + 8 * (*(unsigned int *)(v7 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 33) << 32))
             + 8 )
    {
      *(_QWORD *)(a1 + 272) = ((*(unsigned int *)(v7 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v7 + 32) << 32)) << 12)
                            + ((__int64)(v12 - *(_QWORD *)(v7 + 88)) >> 3 << 12);
      goto LABEL_15;
    }
LABEL_5:
    MiUnlockVadTree(1, 0x11u);
    return 3221225497LL;
  }
  ProtoPteAddress = MiGetProtoPteAddress(v7, *(_QWORD *)(a1 + 272) >> 12, 8, (__int64 *)(a1 + 200));
  if ( !ProtoPteAddress || !*v11 || *(_QWORD *)(a1 + 288) != MiStartingOffset(*v11, ProtoPteAddress, 0xFFFFFFFF) )
  {
    goto LABEL_5;
  }
LABEL_15:
  MiUnlockVadTree(1, 0x11u);
  v14 = (((((*(_QWORD *)(a1 + 272) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v15 = *(_QWORD *)(a1 + 56);
  if ( v15 == v14 )
  {
    return 0LL;
  }
  if ( !v15 )
  {
    v16 = MiLockLowestValidPageTableEx(
            *(_QWORD *)(a1 + 24),
            ((*(_QWORD *)(a1 + 272) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
            &v18,
            0);
    *(_QWORD *)(a1 + 56) = v16;
    if ( v16 == (volatile signed __int64 *)v14 )
    {
      return 0LL;
    }
    *a2 = (__int64)((v14 << 25) + 0x10000000) >> 16 << 25 >> 16;
    return 3221225497LL;
  }
  return 3221226029LL;
}
