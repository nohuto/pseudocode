/*
 * XREFs of MiEnforceWorkingSetLimit
 * Callers:
 *     MmEnforceWorkingSetLimit
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInsertHardLimitWorkingSet
 *     MiLockWorkingSetExclusive
 *     MiUnlinkHardLimitWorkingSet
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiEnforceWorkingSetLimit(__int64 a1, char a2)
{
  PVOID PoolMm; // rbx
  __int64 v5; // r13
  char v6; // bp
  void *v7; // r15
  unsigned int v8; // r12d
  char v9; // si
  char v10; // bl
  _BOOL8 v11; // r14
  int v13; // r10d
  int v14; // [rsp+60h] [rbp+8h]
  KIRQL v15; // [rsp+68h] [rbp+10h]

  PoolMm = 0LL;
  v5 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  if ( (a2 & 1) != 0 && !*(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL) )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               104LL,
               1682467149LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
  }
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( (a2 & 4) != 0 )
  {
    v6 = 32;
  }
  v9 = a2 & 0xF7;
  if ( (a2 & 4) == 0 )
  {
    v9 = a2;
  }
  if ( (v9 & 1) != 0 )
  {
    v9 &= ~2u;
    v6 = (a2 & 4) != 0 ? 48 : 16;
  }
  v15 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
  if ( PoolMm )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL) )
    {
      v7 = PoolMm;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL) = PoolMm;
    }
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v5 + 21384));
  v14 = *(_DWORD *)(a1 + 184);
  v10 = v14;
  if ( (v9 & 8) != 0 )
  {
    v10 = v14 & 0xDF;
  }
  v11 = (v9 & 8) != 0;
  if ( (v9 & 2) != 0 )
  {
    v10 &= ~0x10u;
    LODWORD(v11) = 1;
  }
  if ( (v10 & 0x20) != 0 )
  {
    v6 |= 0x20u;
  }
  if ( (v10 & 0x10) != 0 )
  {
    v6 |= 0x10u;
  }
  if ( (v6 & 0x30) == 0x30 && (unsigned __int64)(*(_QWORD *)(a1 + 120) + 6LL) >= *(_QWORD *)(a1 + 128) )
  {
    v8 = -1073741748;
    v9 &= 0xFAu;
  }
  if ( (v9 & 4) != 0 )
  {
    v10 |= 0x20u;
    LODWORD(v11) = 1;
  }
  if ( (v9 & 1) != 0 )
  {
    MiInsertHardLimitWorkingSet(a1);
    v10 |= 0x10u;
    LODWORD(v11) = v13;
  }
  if ( (v9 & 2) != 0 )
  {
    MiUnlinkHardLimitWorkingSet(a1);
  }
  if ( v11 )
  {
    *(_BYTE *)(a1 + 184) = v10;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + 21384));
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, v15);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return v8;
}
