/*
 * XREFs of ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 * Callers:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callees:
 *     ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 *     ?SmDrainSList@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAT_SLIST_HEADER@@K@Z
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionRelease
 *     KeSetEvent
 *     PsUnregisterAvailableCpusChangeNotification
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerCleanup(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // esi
  unsigned int i; // edi
  __int64 v5; // rbp
  void *v6; // rcx
  unsigned int j; // edi

  v2 = *(void **)(a1 + 320);
  if ( v2 )
  {
    PsUnregisterAvailableCpusChangeNotification(v2);
  }
  v3 = *(_DWORD *)(*(_QWORD *)a1 + 2124LL);
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(_QWORD *)(a1 + 16) + 176LL * i;
      if ( *(_QWORD *)(v5 + 104) != v5 + 104 )
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdatePriority((PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 16) + 176LL * i), 12);
      }
      KeSetEvent((PRKEVENT)(v5 + 80), 0, 0);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v5 + 144));
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
  }
  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    for ( j = 0; j < v3; ++j )
    {
      SMKM_STORE_MGR<SM_TRAITS>::SmDrainSList((_SLIST_HEADER *)(*(_QWORD *)(a1 + 32) + 16LL * j), 1);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
  }
}
