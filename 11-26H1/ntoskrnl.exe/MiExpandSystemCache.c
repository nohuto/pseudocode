/*
 * XREFs of MiExpandSystemCache
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeZeroedPageTablesEx
 *     MiObtainSystemVa
 *     MiReturnSystemVa
 *     MiSetSystemCacheReverseMap
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

PVOID __fastcall MiExpandSystemCache(unsigned __int16 *a1)
{
  PVOID PoolMm; // rsi
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned __int16 **v7; // r14
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  int v11; // r8d
  unsigned __int16 *v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int16 **v14; // rax
  __int64 v16; // rdx
  char v17; // [rsp+88h] [rbp+10h]

  if ( (unsigned __int64)qword_140E2DD48 <= 0x4000000 )
  {
    return 0LL;
  }
  PoolMm = ExAllocatePoolMm(
             64LL,
             320LL,
             1666410829LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  v3 = MiObtainSystemVa(1LL, 7);
  v4 = v3;
  if ( !v3 )
  {
LABEL_12:
    ExFreePoolWithTag(PoolMm, 0);
    return 0LL;
  }
  v5 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( !(unsigned int)MiMakeZeroedPageTablesEx(v5, v5 + 4088, 0, 7, 0) )
  {
    MiReturnSystemVa(v4, v4 + 0x200000, 7);
    goto LABEL_12;
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 692);
  v6 = *a1;
  v7 = (unsigned __int16 **)PoolMm;
  v8 = v4;
  v9 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v17 = MiLockWorkingSetShared((_KPROCESS *)(a1 + 11296));
  MiLockPageTableInternal((__int64)(a1 + 11296), v9, 0);
  MiSetSystemCacheReverseMap(v10, v4, 0LL);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)a1 + 688);
  v11 = 0;
  v12 = a1 + 1344;
  while ( 1 )
  {
    v7[2] = (unsigned __int16 *)v8;
    v13 = ((v6 << 6) ^ ((unsigned __int64)v7[4] ^ (v6 << 6)) & 0xFFFFFFFFFFFF003FuLL) & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
    if ( v11 )
    {
      v13 = ((v6 << 6) ^ ((unsigned __int64)v7[4] ^ (v6 << 6)) & 0xFFFFFFFFFFFF003FuLL) & 0x3FFFFFFFFFFFFFFFLL;
    }
    v7[4] = (unsigned __int16 *)v13;
    if ( v11 )
    {
      v14 = (unsigned __int16 **)*((_QWORD *)a1 + 337);
      if ( *v14 != v12 )
      {
        __fastfail(3u);
      }
      *v7 = v12;
      v7[1] = (unsigned __int16 *)v14;
      *v14 = (unsigned __int16 *)v7;
      *((_QWORD *)a1 + 337) = v7;
    }
    if ( (unsigned int)++v11 >= 8 )
    {
      break;
    }
    v7 += 5;
    v8 += 0x40000LL;
  }
  *((_QWORD *)a1 + 338) += 7LL;
  MiSetSystemCacheReverseMap(0x8000000000000000uLL, v4, (unsigned __int64)PoolMm);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)a1 + 688);
  MiUnlockPageTableInternal((__int64)(a1 + 11296), v9);
  LOBYTE(v16) = v17;
  MiUnlockWorkingSetShared((__int64)(a1 + 11296), v16);
  return PoolMm;
}
