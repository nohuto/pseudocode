/*
 * XREFs of ExProtectPoolEx
 * Callers:
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     CmpProtectPool
 *     CmpProtectPoolEx
 *     SmHpBufferProtectEx
 *     SmHpBufferUpdateFullness
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 *     SmHpChunkHeapProtect
 *     SmHpChunkUnprotect
 *     SmHpUnprotectListNeighbors
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MmProtectPool
 */

__int64 __fastcall ExProtectPoolEx(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  int v9; // r11d
  __int64 v10; // r12
  __int64 v11; // r15
  char *v12; // r9
  unsigned int v13; // r13d
  __int64 v14; // r13
  char *v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // rdx
  void *retaddr; // [rsp+68h] [rbp+0h]

  v7 = a1;
  if ( ((a2 | a1) & 0xFFF) != 0 )
  {
    return 0LL;
  }
  v8 = ExAcquireSpinLockShared(&ExpLargePoolTableLock);
  if ( !PoolBigPageTable )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&ExpLargePoolTableLock);
    if ( KiIrqlFlags )
    {
      LOBYTE(v19) = v8;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
    }
    __writecr8(v8);
    return 0LL;
  }
  v9 = 0;
  v10 = 0LL;
  LOWORD(v11) = 0;
  v12 = (char *)PoolBigPageTable + 32 * PoolBigPageTableSize;
  v13 = (40543 * (v7 >> 12)) ^ ((40543 * (v7 >> 12)) >> 32);
  LOWORD(v7) = 128;
  v14 = 32LL * (((_DWORD)PoolBigPageTableSize - 1) & v13);
  v15 = (char *)PoolBigPageTable + v14;
  while ( 1 )
  {
    v16 = *(_QWORD *)v15;
    if ( (*(_QWORD *)v15 & 1) == 0 && a2 >= v16 )
    {
      v17 = *((_QWORD *)v15 + 2);
      if ( a2 + a3 - 1 < v17 + v16
        && ((v17 & 0xFFF) == 0
         || ((a2 + a3 + 4094) & 0xFFFFFFFFFFFFF000uLL) < ((v17 + v16 + 4095) & 0xFFFFFFFFFFFFF000uLL)) )
      {
        break;
      }
    }
    v15 += 32;
    if ( v15 >= v12 )
    {
      if ( v9 == 1 )
      {
        goto LABEL_12;
      }
      v15 = (char *)PoolBigPageTable;
      v9 = 1;
      v12 = (char *)PoolBigPageTable + v14;
    }
  }
  v10 = *(_QWORD *)v15;
  v7 = (unsigned __int64)*((unsigned int *)v15 + 3) >> 8;
  v11 = *((_QWORD *)v15 + 2);
LABEL_12:
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(&ExpLargePoolTableLock, 0xBFFFFFFF);
    _InterlockedDecrement(&ExpLargePoolTableLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v16) = v8;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  __writecr8(v8);
  if ( !v10 || (v11 & 0xFFF) != 0 && ((v7 & 0x400) == 0 || ((unsigned __int16)v11 & 0xFFFu) > 0x10uLL) )
  {
    return 0LL;
  }
  if ( a4 == -1 )
  {
    return 1LL;
  }
  else
  {
    return MmProtectPool(a2, a3, a4);
  }
}
