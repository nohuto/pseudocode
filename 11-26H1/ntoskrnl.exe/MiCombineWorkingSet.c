/*
 * XREFs of MiCombineWorkingSet
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiProcessCrcList
 *     MiProcessSuitableForCombining
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiCombineWorkingSet(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // r12d
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // r13
  _QWORD *v6; // rdi
  int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  _QWORD *PoolMm; // rax
  __int64 result; // rax
  __int128 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v14; // [rsp+30h] [rbp-D0h]
  _QWORD *v15; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  char v17; // [rsp+58h] [rbp-A8h]
  char v18; // [rsp+59h] [rbp-A7h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v21)(__int64, _QWORD *, int); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v22)(__int64); // [rsp+100h] [rbp+0h]
  __int128 *v23; // [rsp+108h] [rbp+8h]

  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  memset_0(&v16, 0, 0xC0uLL);
  v2 = *(_QWORD *)(a1 + 112);
  v3 = *(_DWORD *)(a1 + 140);
  v4 = v2 - 1024;
  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0 )
  {
    v4 = 0LL;
  }
  v6 = 0LL;
  v7 = 4;
  v18 = MiLockWorkingSetShared((_KPROCESS *)v2);
  if ( !v4 || MiProcessSuitableForCombining(v4) )
  {
    v9 = *(_QWORD *)(v2 + 160);
    if ( v9 )
    {
      v10 = (40 * v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      while ( 1 )
      {
        PoolMm = ExAllocatePoolMm(
                   64LL,
                   v10,
                   1836405581LL,
                   KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
        v6 = PoolMm;
        if ( PoolMm )
        {
          break;
        }
        v10 >>= 1;
        if ( v10 < 0x10000 )
        {
          goto LABEL_11;
        }
      }
      *((_QWORD *)&v14 + 1) = a1;
      v15 = PoolMm;
      v23 = &v13;
      v21 = MiCombinePte;
      *(_QWORD *)&v14 = v10 / 0x28;
      LODWORD(v13) = v3;
      v19 = v2;
      v20 = -1LL;
      v22 = MiCombineWorkingSetTail;
      v16 = 6;
      v17 = 7;
      v7 = MiWalkPageTables((__int64)&v16);
    }
  }
LABEL_11:
  LOBYTE(v8) = v18;
  MiUnlockWorkingSetShared(v2, v8);
  if ( v6 )
  {
    if ( *((_QWORD *)&v13 + 1) )
    {
      MiProcessCrcList(
        *((__int64 *)&v14 + 1),
        v6,
        *((size_t *)&v13 + 1),
        *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[CurrentThread->IdealProcessor] + 192) + 138LL));
    }
    ExFreePoolWithTag(v6, 0);
  }
  result = 0LL;
  if ( v7 == 5 )
  {
    return 3221226048LL;
  }
  return result;
}
