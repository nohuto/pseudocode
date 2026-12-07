/*
 * XREFs of ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callers:
 *     MiStoreUpdateMemoryConditions
 * Callees:
 *     ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ?SmStUpdateMemoryCondition@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@@Z
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     SmKmStoreRefFromStoreIndex
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmUpdateMemoryConditions(__int64 a1, int a2, int a3)
{
  unsigned int i; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // rdi
  _EX_RUNDOWN_REF *v12; // rcx

  if ( (*(_DWORD *)(a1 + 2120) & 0x20) != 0 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerUpdateMemoryCondition((LONG *)(a1 + 1104), a2, a3);
  }
  for ( i = 0; i < 0x400; ++i )
  {
    v6 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)i >> 5));
    if ( v6 )
    {
      v7 = v6 + 40LL * (i & 0x1F);
      if ( v7 )
      {
        v8 = i | ((*(_WORD *)(v7 + 32) & 0x3F) << 10);
        v9 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(i & 0x3FF) >> 5));
        if ( v9 )
        {
          v10 = v9 + 40LL * (i & 0x1F);
          if ( v10 )
          {
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v10 + 8)) )
            {
              if ( (*(_WORD *)(v10 + 32) & 0x3F) == v8 >> 10 )
              {
                v11 = *(_QWORD *)v10;
                if ( !*(_QWORD *)v10 )
                {
                  continue;
                }
                SMKM_STORE<SM_TRAITS>::SmStUpdateMemoryCondition(*(_QWORD *)v10, a2);
                v12 = (_EX_RUNDOWN_REF *)(SmKmStoreRefFromStoreIndex(a1, *(_DWORD *)(v11 + 2464) & 0x3FF) + 8);
              }
              else
              {
                v12 = (_EX_RUNDOWN_REF *)(v10 + 8);
              }
              ExReleaseRundownProtection_0(v12);
            }
          }
        }
      }
    }
  }
}
