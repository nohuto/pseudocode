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

__int64 __fastcall MmAdjustWorkingSetSizeEx(
        unsigned __int64 a1,
        unsigned __int64 a2,
        int a3,
        char a4,
        int a5,
        _BYTE *a6)
{
  _KPROCESS *Process; // r13
  __int64 p_Blink; // rbx
  PVOID PoolMm; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // esi
  unsigned __int64 v16; // r15
  _BYTE *v17; // rcx
  ULONG_PTR v18; // rdi
  unsigned __int64 v19; // r14
  __int64 v21; // rax
  __int64 v22; // rbp
  char v23; // di
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 v26; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h]
  __int64 v29; // [rsp+50h] [rbp-38h]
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
      p_Blink = (v25 + 22592) & -(__int64)(*(_BYTE *)(v25 + 22300) != 0);
    }
    else
    {
      p_Blink = (__int64)MiMapWorkingSetTypeToVm(a3);
    }
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  }
  if ( !p_Blink )
  {
    return 3221225713LL;
  }
  if ( a1 == -1LL && a2 == -1LL )
  {
    return MiEmptyWorkingSetInitiate(p_Blink, 0, 0LL, -1LL);
  }
  PoolMm = 0LL;
  v12 = *(_QWORD *)(p_Blink + 16);
  v29 = v12;
  if ( (a5 & 1) != 0 && !*(_QWORD *)(v12 + 40) )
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
  v13 = *(unsigned __int16 *)(p_Blink + 174);
  P = 0LL;
  v30 = *((_QWORD *)qword_140E2EF88 + v13);
  v31 = MiLockWorkingSetExclusive(p_Blink);
  if ( PoolMm )
  {
    if ( *(_QWORD *)(*(_QWORD *)(p_Blink + 16) + 40LL) )
    {
      P = PoolMm;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(p_Blink + 16) + 40LL) = PoolMm;
    }
  }
  MiLockWorkingSetCoreExclusive(p_Blink);
  if ( !a3 && (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v15 = -1073741558;
    goto LABEL_23;
  }
  if ( a1 )
  {
    v26 = a1 >> 12;
  }
  else
  {
    v26 = *(_QWORD *)(p_Blink + 120);
  }
  if ( a2 )
  {
    v27 = a2 >> 12;
  }
  else
  {
    v27 = *(_QWORD *)(p_Blink + 128);
  }
  v15 = MiCheckWsLimits(p_Blink, &v26, &v27, a5, 0);
  if ( (unsigned int)v15 >> 30 == 3 )
  {
    goto LABEL_23;
  }
  v16 = v26;
  v17 = a6;
  if ( v26 > *(_QWORD *)(p_Blink + 120) )
  {
    v21 = *(_QWORD *)(p_Blink + 120);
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
    v18 = *(_QWORD *)(p_Blink + 120) - v26;
  }
  v19 = v27;
  if ( v27 < *(_QWORD *)(p_Blink + 136) && *(_QWORD *)(v29 + 32) + 6LL >= v27 )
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
  *(_QWORD *)(p_Blink + 120) = v16;
  *(_QWORD *)(p_Blink + 128) = v19;
  if ( a5 )
  {
    v22 = v30;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v30 + 21384));
    v23 = *(_DWORD *)(p_Blink + 184);
    if ( (a5 & 4) != 0 )
    {
      v23 |= 0x20u;
    }
    else
    {
      v24 = 0;
      if ( (a5 & 8) == 0 )
      {
        goto LABEL_35;
      }
      v23 &= ~0x20u;
    }
    v24 = 1;
LABEL_35:
    if ( (a5 & 1) != 0 )
    {
      v23 |= 0x10u;
      MiInsertHardLimitWorkingSet(p_Blink);
    }
    else if ( (a5 & 2) != 0 )
    {
      MiUnlinkHardLimitWorkingSet(p_Blink);
      v23 &= ~0x10u;
    }
    else if ( !v24 )
    {
      goto LABEL_38;
    }
    *(_BYTE *)(p_Blink + 184) = v23;
LABEL_38:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v22 + 21384));
  }
LABEL_23:
  MiUnlockWorkingSetCoreExclusive(p_Blink);
  MiUnlockWorkingSetExclusive(p_Blink, v31);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v15;
}
