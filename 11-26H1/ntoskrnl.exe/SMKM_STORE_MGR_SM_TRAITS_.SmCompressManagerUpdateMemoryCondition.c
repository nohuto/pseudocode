/*
 * XREFs of ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callers:
 *     ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callees:
 *     ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerUpdateMemoryCondition(LONG *a1, int a2, int a3)
{
  __int64 v5; // r14
  int v6; // ebx
  KIRQL v7; // r8
  unsigned int v8; // edx
  unsigned int v9; // ebp
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // edi

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 2136LL);
  if ( a2 == 4 )
  {
    v6 = 7;
  }
  else
  {
    v6 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + a2);
  }
  v7 = ExAcquireSpinLockShared(a1 + 2);
  v8 = a1[148];
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 2124LL);
  if ( *(_DWORD *)(v5 + 52) || !a3 )
  {
    v10 = 1;
    goto LABEL_12;
  }
  if ( v6 <= 7 )
  {
    v8 *= 3;
LABEL_7:
    v10 = v8 >> 2;
    goto LABEL_8;
  }
  if ( v6 <= 8 )
  {
    v10 = v8 >> 1;
  }
  else
  {
    if ( v6 <= 10 )
    {
      goto LABEL_7;
    }
    v10 = v8 >> 3;
  }
LABEL_8:
  if ( v10 >= 0x10 )
  {
    v10 = 16;
  }
LABEL_12:
  v11 = *(_DWORD *)(*(_QWORD *)a1 + 2124LL);
  if ( v10 > v9 )
  {
    v11 = v10;
  }
  a1[10] = v11;
  ExReleaseSpinLockShared(a1 + 2, v7);
  if ( a1[149] != v6 )
  {
    v12 = 0;
    for ( a1[149] = v6; v12 < v9; ++v12 )
    {
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdatePriority((PEX_SPIN_LOCK)(*((_QWORD *)a1 + 2) + 176LL * v12), v6);
    }
  }
}
