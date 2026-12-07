/*
 * XREFs of MiStoreCheckCompleteWriteBatch
 * Callers:
 *     MiModifiedPageWriter
 *     MiModifiedWriterShouldWrite
 *     MiWriteComplete
 * Callees:
 *     ?SmNotifyWriteBatchComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiStoreDrainWriteSupports
 */

void __fastcall MiStoreCheckCompleteWriteBatch(__int64 a1)
{
  LONG *v2; // rdi
  KIRQL v3; // si

  if ( *(_DWORD *)(a1 + 1316) != -1 && !*(_DWORD *)(a1 + 1340) )
  {
    v2 = (LONG *)(a1 + 2080);
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2080));
    if ( !*(_DWORD *)(a1 + 1468) )
    {
      SMKM_STORE_MGR<SM_TRAITS>::SmNotifyWriteBatchComplete(*(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL));
    }
    if ( v3 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    }
    else
    {
      ExReleaseSpinLockExclusive(v2, v3);
    }
    MiStoreDrainWriteSupports((_SLIST_HEADER *)a1);
  }
}
