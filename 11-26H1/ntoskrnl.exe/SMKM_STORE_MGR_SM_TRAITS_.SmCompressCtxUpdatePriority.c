/*
 * XREFs of ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 * Callers:
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeSetActualBasePriorityThread
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdatePriority(PEX_SPIN_LOCK SpinLock, int a2)
{
  KIRQL v4; // al
  __int64 **v5; // rdi
  KIRQL v6; // bp

  if ( SpinLock[38] != a2 )
  {
    v4 = ExAcquireSpinLockExclusive(SpinLock);
    SpinLock[38] = a2;
    v5 = (__int64 **)*((_QWORD *)SpinLock + 13);
    v6 = v4;
    while ( v5 != (__int64 **)(SpinLock + 26) )
    {
      KeSetActualBasePriorityThread((ULONG_PTR)v5[2], a2);
      v5 = (__int64 **)*v5;
    }
    ExReleaseSpinLockExclusive(SpinLock, v6);
  }
}
