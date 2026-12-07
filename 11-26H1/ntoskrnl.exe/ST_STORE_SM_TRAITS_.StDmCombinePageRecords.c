/*
 * XREFs of ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD_EX@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 * Callers:
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callees:
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombinePageRecords(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  char v9; // al
  __int64 result; // rax
  __int64 v11; // rcx

  if ( *(_WORD *)(a2 + 6) != 1 )
  {
    NT_ASSERT("SourcePageRecordEx->RefCount == 1");
  }
  v8 = ((_DWORD)a4 - *(_DWORD *)(a1 + 472) - ((unsigned int)a4 & 0xFFFFF000)) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a4 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, a2);
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, a4);
  ST_STORE<SM_TRAITS>::StDmPageRecordRemove(a1, a2, a3);
  *(_DWORD *)a2 = -1;
  *(_DWORD *)(a2 + 8) = v8;
  ++*(_DWORD *)(a1 + 2056);
  v9 = *(_BYTE *)(a1 + 2061);
  if ( (v9 & 3) == 0 && *(_DWORD *)(a1 + 2056) > 0x400u )
  {
    v11 = *(_QWORD *)(a1 + 2064);
    *(_BYTE *)(a1 + 2061) = v9 & 0xFC | 1;
    ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(v11, 4, 0x7530u, 0xFFFFFFFE);
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(a4 + 6) == 0xFFFF )
  {
    NT_ASSERT("TargetPageRecordEx->RefCount < ((1 << 16) - 1)");
  }
  ++*(_WORD *)(a4 + 6);
  return result;
}
