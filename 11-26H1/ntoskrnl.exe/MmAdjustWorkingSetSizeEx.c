/*
 * XREFs of MmAdjustWorkingSetSizeEx
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     KeSetExpectedConcurrencyCountProcess
 *     MmAdjustWorkingSetSize
 *     NtSetSystemInformation
 *     PspSetQuotaLimits
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCheckWsLimits
 *     MiEmptyWorkingSetInitiate
 *     MiInsertHardLimitWorkingSet
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetExclusive
 *     MiMapWorkingSetTypeToVm
 *     MiUnlinkHardLimitWorkingSet
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetExclusive
 *     PsChargeProcessQuota
 *     PsReturnProcessQuota
 */

__int64 MmAdjustWorkingSetSizeEx(unsigned __int64 a1, unsigned __int64 a2, int a3, char a4, int a5, _BYTE *a6, ...)
{
  _KPROCESS *Process; // r13
  _MMSUPPORT_FULL *p_Blink; // rbx
  _MI_WORKING_SET_HARD_LIMIT *PoolMm; // rsi
  _MMWSL_INSTANCE *VmWorkingSetList; // rax
  __int64 PartitionId; // rcx
  __int64 v14; // rdx
  int v15; // esi
  unsigned __int64 v16; // r15
  _BYTE *v17; // rcx
  ULONG_PTR v18; // rdi
  unsigned __int64 v19; // r14
  unsigned __int64 v21; // rax
  __int64 v22; // rbp
  unsigned __int8 EntireFlags; // di
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 MinimumWorkingSetSize; // [rsp+38h] [rbp-50h] BYREF
  volatile unsigned __int64 MaximumWorkingSetSize; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h]
  _MMWSL_INSTANCE *v29; // [rsp+50h] [rbp-38h]
  __int64 v30; // [rsp+58h] [rbp-30h]
  KIRQL v31; // [rsp+A0h] [rbp+18h]

  *a6 = 0;
  if ( a3 )
  {
    if ( (unsigned int)(a3 - 1) > 3 )
    {
      return 3221225713LL;
    }
    Process = 0LL;
    if ( a3 == 1 )
    {
      v25 = *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      p_Blink = (_MMSUPPORT_FULL *)((v25 + 22592) & -(__int64)(*(_BYTE *)(v25 + 22300) != 0));
    }
    else
    {
      p_Blink = (_MMSUPPORT_FULL *)MiMapWorkingSetTypeToVm(a3);
    }
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    p_Blink = (_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink;
  }
  if ( !p_Blink )
  {
    return 3221225713LL;
  }
  if ( a1 == -1LL && a2 == -1LL )
  {
    return MiEmptyWorkingSetInitiate((__int64)p_Blink, 0, 0LL, -1LL);
  }
  PoolMm = 0LL;
  VmWorkingSetList = p_Blink->Instance.VmWorkingSetList;
  v29 = VmWorkingSetList;
  if ( (a5 & 1) != 0 && !VmWorkingSetList->HardLimit )
  {
    PoolMm = (_MI_WORKING_SET_HARD_LIMIT *)ExAllocatePoolMm(
                                             64LL,
                                             104LL,
                                             1682467149LL,
                                             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
  }
  PartitionId = p_Blink->Instance.PartitionId;
  P = 0LL;
  v30 = *((_QWORD *)qword_140E2EF88 + PartitionId);
  v31 = MiLockWorkingSetExclusive(p_Blink);
  if ( PoolMm )
  {
    if ( p_Blink->Instance.VmWorkingSetList->HardLimit )
    {
      P = PoolMm;
    }
    else
    {
      p_Blink->Instance.VmWorkingSetList->HardLimit = PoolMm;
    }
  }
  MiLockWorkingSetCoreExclusive((__int64)p_Blink);
  if ( !a3 && (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v15 = -1073741558;
    goto LABEL_23;
  }
  if ( a1 )
  {
    MinimumWorkingSetSize = a1 >> 12;
  }
  else
  {
    MinimumWorkingSetSize = p_Blink->Instance.MinimumWorkingSetSize;
  }
  if ( a2 )
  {
    MaximumWorkingSetSize = a2 >> 12;
  }
  else
  {
    MaximumWorkingSetSize = p_Blink->Instance.MaximumWorkingSetSize;
  }
  v15 = MiCheckWsLimits((__int64)p_Blink, &MinimumWorkingSetSize, (unsigned __int64 *)&MaximumWorkingSetSize, a5, 0);
  if ( (unsigned int)v15 >> 30 == 3 )
  {
    goto LABEL_23;
  }
  v16 = MinimumWorkingSetSize;
  v17 = a6;
  if ( MinimumWorkingSetSize > p_Blink->Instance.MinimumWorkingSetSize )
  {
    v21 = p_Blink->Instance.MinimumWorkingSetSize;
    *a6 = 1;
    if ( !a4 )
    {
      v15 = -1073741727;
      goto LABEL_23;
    }
    v18 = v16 - v21;
    if ( !a3 )
    {
      v15 = PsChargeProcessQuota((__int64)Process, v14, v16 - v21);
      if ( v15 < 0 )
      {
        goto LABEL_23;
      }
      v17 = a6;
    }
  }
  else
  {
    v18 = p_Blink->Instance.MinimumWorkingSetSize - MinimumWorkingSetSize;
  }
  v19 = MaximumWorkingSetSize;
  if ( MaximumWorkingSetSize < p_Blink->Instance.WorkingSetLeafSize && v29->LockedEntries + 6 >= MaximumWorkingSetSize )
  {
    v15 = -1073741748;
    if ( *v17 && !a3 )
    {
      PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
    }
    goto LABEL_23;
  }
  if ( !*v17 && v18 && !a3 )
  {
    PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
  }
  p_Blink->Instance.MinimumWorkingSetSize = v16;
  p_Blink->Instance.MaximumWorkingSetSize = v19;
  if ( a5 )
  {
    v22 = v30;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v30 + 21384));
    EntireFlags = p_Blink->Instance.Flags.EntireFlags;
    if ( (a5 & 4) != 0 )
    {
      EntireFlags |= 0x20u;
    }
    else
    {
      v24 = 0;
      if ( (a5 & 8) == 0 )
      {
        goto LABEL_35;
      }
      EntireFlags &= ~0x20u;
    }
    v24 = 1;
LABEL_35:
    if ( (a5 & 1) != 0 )
    {
      EntireFlags |= 0x10u;
      MiInsertHardLimitWorkingSet((__int64)p_Blink);
    }
    else if ( (a5 & 2) != 0 )
    {
      MiUnlinkHardLimitWorkingSet((__int64)p_Blink);
      EntireFlags &= ~0x10u;
    }
    else if ( !v24 )
    {
      goto LABEL_38;
    }
    p_Blink->Instance.Flags.u1 = EntireFlags;
LABEL_38:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v22 + 21384));
  }
LABEL_23:
  MiUnlockWorkingSetCoreExclusive((__int64)p_Blink);
  MiUnlockWorkingSetExclusive(p_Blink, v31);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v15;
}
