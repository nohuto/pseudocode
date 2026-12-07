/*
 * XREFs of ?SmCompressManagerRefreshTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerRefreshTopology(LONG *Parameter)
{
  __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // bp
  LONG *v4; // rbx
  LONG *v5; // rdi
  unsigned __int64 i; // rbx
  __int64 *j; // r14
  LONG *k; // rbx

  v2 = *(unsigned int *)(*(_QWORD *)Parameter + 2124LL);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(Parameter + 2);
  v4 = (LONG *)*((_QWORD *)Parameter + 2);
  v5 = &v4[44 * v2];
  while ( v4 < v5 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v4);
    v4 += 44;
  }
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerUpdateTopology((__int64)Parameter);
  for ( i = *((_QWORD *)Parameter + 2); i < (unsigned __int64)v5; i += 176LL )
  {
    for ( j = *(__int64 **)(i + 104); j != (__int64 *)(i + 104); j = (__int64 *)*j )
    {
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdateThreadTopology(i, (struct _KTHREAD *)j[2]);
    }
  }
  for ( k = (LONG *)*((_QWORD *)Parameter + 2); k < v5; k += 44 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(k);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(Parameter + 2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
}
