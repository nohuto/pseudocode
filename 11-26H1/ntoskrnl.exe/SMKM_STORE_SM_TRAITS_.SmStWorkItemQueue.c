/*
 * XREFs of ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 * Callers:
 *     ?SmAsyncReadQueueWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmStoreRequestEx@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     SmWorkItemQueue
 * Callees:
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPriorityThread
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 *     KxReleaseSpinLock
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStWorkItemQueue(__int64 a1, __int64 a2, char a3)
{
  int v4; // ebp
  int v7; // edi
  __int64 v8; // r13
  __int64 v9; // rax
  KIRQL v10; // al
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r15
  int v13; // r14d
  _KTHREAD *CurrentThread; // rcx
  __int64 v15; // rax
  KPRIORITY v16; // esi
  KPRIORITY PriorityThread; // edi
  __int64 v18; // rsi
  int v19; // eax
  unsigned __int64 v20; // rdi
  KSPIN_LOCK *v21; // rcx
  __int64 v22; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v24; // [rsp+60h] [rbp+8h]
  __int64 v25; // [rsp+68h] [rbp+10h]

  v4 = *(_DWORD *)a2 & 7;
  if ( v4 == 2 && (*(_BYTE *)(a1 + 2469) & 4) != 0 )
  {
    if ( !(unsigned int)SMKM_STORE<SM_TRAITS>::SmStDirectRead(a1, (__int128 *)a2) )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 3024));
      v21 = (KSPIN_LOCK *)(a1 + 3024);
      *(_QWORD *)a2 = *(_DWORD *)a2 & 7 | ((**(_QWORD **)(a1 + 3016) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
      **(_QWORD **)(a1 + 3016) = a2 | **(_DWORD **)(a1 + 3016) & 7;
      *(_QWORD *)(a1 + 3016) = a2;
      if ( *(_QWORD *)a2 >> 3 == 1LL )
      {
        KxReleaseSpinLock(v21);
        KeSetEvent((PRKEVENT)(a1 + 2984), 0, 0);
      }
      else
      {
        KxReleaseSpinLock(v21);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v20);
      }
      __writecr8(v20);
    }
    return;
  }
  if ( (*(_BYTE *)(a1 + 2469) & 1) != 0 )
  {
    return;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 3224));
  v7 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v24 = 2536LL;
    v8 = 2544LL;
    goto LABEL_6;
  }
  if ( v4 != 2 || (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
  {
    v24 = 2520LL;
    v8 = 2528LL;
LABEL_6:
    v9 = 2556LL;
    goto LABEL_7;
  }
  v24 = 2504LL;
  v9 = 2552LL;
  v8 = 2512LL;
LABEL_7:
  v25 = v9;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2496));
  v11 = *(_QWORD **)(a1 + v8);
  v12 = v10;
  if ( (a3 & 2) != 0 )
  {
    v22 = *v11 >> 3;
    *(_QWORD *)a2 = *(_QWORD *)(a1 + v24) | *(_DWORD *)a2 & 7;
    *(_QWORD *)(a1 + v24) = a2;
    if ( *(_QWORD *)(a1 + v8) == a1 + v24 )
    {
      *(_QWORD *)(a1 + v8) = a2;
    }
    **(_QWORD **)(a1 + v8) = **(_DWORD **)(a1 + v8) & 7 | (unsigned __int64)(8 * v22 + 8);
  }
  else
  {
    *(_QWORD *)a2 = *(_DWORD *)a2 & 7 | ((*v11 & 0xFFFFFFFFFFFFFFF8uLL) + 8);
    **(_QWORD **)(a1 + v8) = a2 | **(_DWORD **)(a1 + v8) & 7;
    *(_QWORD *)(a1 + v8) = a2;
  }
  v13 = *(_DWORD *)(v25 + a1);
  *(_DWORD *)(v25 + a1) = v13 + 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 2496), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(a1 + 2496), retaddr);
  }
  CurrentThread = KeGetCurrentThread();
  v15 = *(unsigned __int8 *)(a1 + 2470);
  v16 = *(_DWORD *)(a1 + 3208);
  if ( (_BYTE)v15 != 4
    && *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + v15) >= v16 )
  {
    v16 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + v15);
  }
  if ( v7 )
  {
    PriorityThread = 12;
    goto LABEL_31;
  }
  if ( v4 == 2 && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    PriorityThread = KeQueryPriorityThread(CurrentThread);
LABEL_31:
    if ( PriorityThread > v16 )
    {
      goto LABEL_17;
    }
  }
  PriorityThread = v16;
LABEL_17:
  v18 = *(_QWORD *)(a1 + 2632);
  if ( *(_UNKNOWN **)(v18 + 544) == &unk_140FCAF40 )
  {
    v19 = 1;
  }
  else
  {
    if ( (*(_DWORD *)(v18 + 120) & 0x400000) != 0 )
    {
      KiUpdateVpBackingThreadPriorityOnPriorityQuery(*(struct _KTHREAD **)(a1 + 2632));
    }
    v19 = *(char *)(v18 + 195);
  }
  if ( PriorityThread > v19 )
  {
    KeSetActualBasePriorityThread(*(_QWORD *)(a1 + 2632), PriorityThread);
  }
  if ( !v13 )
  {
    KeSetEvent((PRKEVENT)(a1 + 2560), 0, 0);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 3224));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v12);
  }
  __writecr8(v12);
}
