/*
 * XREFs of ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     ?SmStWorkerThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDrainReadContextList@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDelayExecutionThread
 *     KeQueryPriorityThread
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     MiChargeResident
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 *     RtlpInterlockedPushEntrySList
 *     SmpFpReleaseResource
 *     SmSetThreadFaultState
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStWorker(__int64 a1)
{
  ULONG LowPart; // r12d
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rax
  int v6; // edx
  int v7; // eax
  int v8; // esi
  struct _KTHREAD *v9; // rsi
  unsigned __int64 *v10; // r14
  unsigned __int64 *v11; // r15
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  KIRQL v16; // al
  struct _KLOCK_ENTRIES *v17; // r9
  __int64 *v18; // r8
  __int64 *v19; // rdx
  unsigned __int64 v20; // rbp
  __int64 *v21; // rdi
  int v22; // esi
  __int64 v23; // r8
  struct _KLOCK_ENTRIES *v24; // r9
  char v25; // al
  unsigned int v26; // r15d
  __int128 v27; // xmm1
  __int64 v28; // rsi
  int v29; // ebp
  void *v30; // r14
  int v31; // ebp
  _SLIST_HEADER *v32; // rcx
  unsigned int v33; // ecx
  __int64 v34; // rdx
  _EX_RUNDOWN_REF *v35; // rcx
  __int64 result; // rax
  PVOID Object[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v38; // [rsp+50h] [rbp-78h] BYREF
  __int128 v39; // [rsp+60h] [rbp-68h]
  __int64 v40; // [rsp+70h] [rbp-58h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]
  LARGE_INTEGER Interval; // [rsp+D0h] [rbp+8h] BYREF

  LowPart = 0;
  v2 = *(_QWORD *)a1;
  Interval.LowPart = 0;
  _interlockedbittestandset((volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry + 2, 4u);
  CurrentThread = KeGetCurrentThread();
  v5 = *(unsigned __int8 *)(v2 + 2470);
  v6 = *(_DWORD *)(v2 + 3208);
  if ( (_BYTE)v5 == 4 )
  {
    v7 = *(_DWORD *)(v2 + 3208);
  }
  else
  {
    v7 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + v5);
  }
  if ( v7 >= v6 )
  {
    v6 = v7;
  }
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v6);
  v8 = 0;
  if ( (*(_BYTE *)(v2 + 2469) & 4) != 0 )
  {
    if ( !CurrentThread )
    {
      CurrentThread = KeGetCurrentThread();
    }
    if ( (unsigned int)PsGetPagePriorityThread((__int64)CurrentThread) )
    {
      PsSetPagePriorityThread((__int64)CurrentThread, 0);
    }
    v9 = KeGetCurrentThread();
    if ( (unsigned int)MiChargeResident(
                         *((ULONG_PTR **)qword_140E2EF88 + HIWORD(v9->ApcState.Process[2].ProcessListEntry.Blink)),
                         0x1AuLL,
                         1024LL) )
    {
      --v9->SpecialApcDisable;
      LOBYTE(v9[1].Queue) |= 4u;
      v8 = 0;
      LowPart = 1;
    }
    else
    {
      v8 = -1073741670;
    }
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
    Interval.LowPart = LowPart;
  }
  *(_DWORD *)(a1 + 32) = v8;
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  if ( v8 >= 0 )
  {
    Object[0] = (PVOID)(v2 + 2560);
    v10 = (unsigned __int64 *)(v2 + 2504);
    Object[1] = (PVOID)(v2 + 2584);
    v11 = (unsigned __int64 *)(v2 + 2520);
    do
    {
LABEL_15:
      while ( 1 )
      {
        v12 = KeWaitForMultipleObjects(
                2u,
                Object,
                WaitAny,
                Executive,
                0,
                0,
                (PLARGE_INTEGER)((v2 + 3072) & -(__int64)(*(_QWORD *)(v2 + 3072) != 0LL)),
                0LL);
        if ( v12 >= 2 )
        {
          break;
        }
        if ( !v12 )
        {
          goto LABEL_17;
        }
        if ( v12 == STATUS_WAIT_1 )
        {
          LowPart = Interval.LowPart;
          goto LABEL_94;
        }
      }
    }
    while ( v12 != STATUS_TIMEOUT );
    SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(v2, v13, v14, v15);
    ST_STORE<SM_TRAITS>::StDrainReadContextList((_SLIST_HEADER *)v2);
    *(_QWORD *)(v2 + 2352) += *(_QWORD *)(v2 + 2344);
    ST_STORE<SM_TRAITS>::StLazyWorkMgrRunExpiredWork(
      v2 + 2216,
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias);
    SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(v2);
LABEL_17:
    KeResetEvent((PRKEVENT)Object[0]);
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2496));
        v18 = *(__int64 **)(v2 + 2544);
        v19 = (__int64 *)(v2 + 2536);
        v20 = v16;
        if ( v18 != (__int64 *)(v2 + 2536)
          && ((v21 = (__int64 *)*v19, *v19 = *(_QWORD *)*v19 & 0xFFFFFFFFFFFFFFF8uLL, v21 == v18)
            ? (*(_QWORD *)(v2 + 2544) = v19, *v19 = 0LL)
            : (*v18 = *v18 & 7 | (8 * ((unsigned __int64)*v18 >> 3) - 8)),
              v21) )
        {
          v22 = 1;
          --*(_DWORD *)(v2 + 2556);
        }
        else
        {
          v19 = *(__int64 **)(v2 + 2512);
          v22 = 0;
          if ( v19 != (__int64 *)v10
            && ((v21 = (__int64 *)*v10, *v10 = *(_QWORD *)*v10 & 0xFFFFFFFFFFFFFFF8uLL, v21 == v19)
              ? (*(_QWORD *)(v2 + 2512) = v10, *v10 = 0LL)
              : (*v19 = *v19 & 7 | (8 * ((unsigned __int64)*v19 >> 3) - 8)),
                v21) )
          {
            --*(_DWORD *)(v2 + 2552);
          }
          else
          {
            v19 = *(__int64 **)(v2 + 2528);
            if ( v19 == (__int64 *)v11
              || ((v21 = (__int64 *)*v11, *v11 = *(_QWORD *)*v11 & 0xFFFFFFFFFFFFFFF8uLL, v21 == v19)
                ? (*(_QWORD *)(v2 + 2528) = v11, *v11 = 0LL)
                : (*v19 = *v19 & 7 | (8 * ((unsigned __int64)*v19 >> 3) - 8)),
                  !v21) )
            {
              v21 = 0LL;
            }
            else if ( !--*(_DWORD *)(v2 + 2556)
                   && (*(_BYTE *)v21 & 7) == 6
                   && *(_BYTE *)(v2 + 2470)
                   && KeQueryPriorityThread(*(PKTHREAD *)(v2 + 2632)) > 4 )
            {
              KeSetActualBasePriorityThread(*(_QWORD *)(v2 + 2632), 4);
            }
          }
        }
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v2 + 2496), 0LL);
        }
        else
        {
          KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v2 + 2496), retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
        }
        __writecr8(v20);
        if ( !v21 )
        {
          goto LABEL_15;
        }
        SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(v2, (__int64)v19, (__int64)v18, v17);
        v25 = *(_BYTE *)(v2 + 2469);
        if ( (v25 & 1) == 0 || v22 )
        {
          break;
        }
LABEL_69:
        SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(v2);
      }
      if ( (v25 & 2) == 0 || (*(_DWORD *)v21 & 7) != 0 )
      {
        v26 = ST_STORE<SM_TRAITS>::StWorkItemProcess(v2, (__int64)v21, v23, v24);
        if ( v26 == 259 )
        {
          v11 = (unsigned __int64 *)(v2 + 2520);
          goto LABEL_69;
        }
      }
      else
      {
        v26 = -1073741058;
      }
      SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(v2);
      v27 = *((_OWORD *)v21 + 1);
      v28 = *(_QWORD *)(v2 + 3200);
      v29 = *(_DWORD *)v21 & 7;
      v30 = (void *)v21[4];
      v38 = *(_OWORD *)v21;
      v40 = v21[4];
      v39 = v27;
      if ( (v38 & 4) == 0 )
      {
        break;
      }
      if ( v29 == 5 )
      {
        v31 = 0;
        ExFreePoolWithTag(v21, 0);
      }
      else
      {
        v31 = 0;
        v21[4] = 0LL;
      }
LABEL_50:
      if ( (unsigned int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxWorkItemComplete(
                           (int *)&v38,
                           *(_QWORD *)(v2 + 3200),
                           v2,
                           v26)
        && v31 )
      {
        if ( *(void **)(v28 + 1816) == v30
          && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v28 + 1704), 0, (__int64)v30) )
        {
          if ( !*(_BYTE *)(v28 + 1798) )
          {
            _InterlockedExchange64((volatile __int64 *)(v28 + 1816), 0LL);
            KeSetEvent((PRKEVENT)(v28 + 1712), 0, 0);
          }
        }
        else
        {
          ExFreePoolWithTag(v30, 0);
        }
      }
      v33 = *(_DWORD *)(v2 + 2464) & 0x3FF;
      v34 = *(_QWORD *)(v28 + 8 * ((unsigned __int64)v33 >> 5));
      if ( v34 )
      {
        v35 = (_EX_RUNDOWN_REF *)(v34 + 40LL * (v33 & 0x1F));
      }
      else
      {
        v35 = 0LL;
      }
      ExReleaseRundownProtection_0(v35 + 1);
      v10 = (unsigned __int64 *)(v2 + 2504);
      v11 = (unsigned __int64 *)(v2 + 2520);
    }
    if ( v29 == 2 )
    {
      if ( (v21[1] & 0x200) != 0 )
      {
        v32 = (_SLIST_HEADER *)(v28 + 1088);
        if ( *(_WORD *)(v28 + 1088) >= 0x1000u )
        {
          goto LABEL_62;
        }
LABEL_48:
        RtlpInterlockedPushEntrySList(v32, (PSLIST_ENTRY)v21);
      }
      else if ( *(void **)(v28 + 1936) == v30
             && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v28 + 1824), 1, (__int64)v21) )
      {
        if ( !*(_BYTE *)(v28 + 1918) )
        {
          _InterlockedExchange64((volatile __int64 *)(v28 + 1936), 0LL);
          KeSetEvent((PRKEVENT)(v28 + 1832), 0, 0);
        }
      }
      else
      {
LABEL_62:
        ExFreePoolWithTag(v21, 0);
      }
LABEL_49:
      v31 = 0;
      goto LABEL_50;
    }
    if ( v29 )
    {
      if ( v29 == 1
        && *(void **)(v28 + 1816) == v30
        && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v28 + 1704), 1, (__int64)v21) )
      {
        if ( !*(_BYTE *)(v28 + 1798) )
        {
          _InterlockedExchange64((volatile __int64 *)(v28 + 1816), 0LL);
          KeSetEvent((PRKEVENT)(v28 + 1712), 0, 0);
        }
LABEL_45:
        v31 = 1;
        goto LABEL_50;
      }
    }
    else if ( (v21[1] & 0x40000000) != 0 )
    {
      *(_QWORD *)&v39 = *(_QWORD *)v21[2];
      v32 = (_SLIST_HEADER *)(*(_QWORD *)(v28 + 1136) + 16LL * (*((_DWORD *)v21 + 3) & 0x3F));
      goto LABEL_48;
    }
    ExFreePoolWithTag(v21, 0);
    if ( v29 != 1 )
    {
      goto LABEL_49;
    }
    goto LABEL_45;
  }
LABEL_94:
  if ( LowPart )
  {
    SmSetThreadFaultState(0);
  }
  Interval.QuadPart = -150000LL;
  while ( 1 )
  {
    result = *(unsigned int *)(v2 + 3224);
    if ( !(_DWORD)result )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return result;
}
