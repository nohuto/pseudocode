/*
 * XREFs of ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 * Callers:
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     SmPageWrite
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxQueueEntries(PEX_SPIN_LOCK SpinLock, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r14

  v4 = ExAcquireSpinLockExclusive(SpinLock);
  v5 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v6 = **(_QWORD **)(a2 + 8);
  v7 = *v5;
  if ( v6 )
  {
    *v5 = *(_QWORD *)a2;
    *((_QWORD *)SpinLock + 3) = *(_QWORD *)(a2 + 8);
    **((_QWORD **)SpinLock + 3) = v7 + v6;
    *(_QWORD *)(a2 + 8) = a2;
    *(_QWORD *)a2 = 0LL;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
  if ( !v7 )
  {
    KeSetEvent((PRKEVENT)(SpinLock + 8), 0, 0);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
}
