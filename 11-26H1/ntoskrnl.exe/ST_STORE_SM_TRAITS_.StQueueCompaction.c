/*
 * XREFs of ?StQueueCompaction@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_COMPACTION_CHECK_RESULT@@@Z
 * Callers:
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     SmEtwLogCompactionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StQueueCompaction(__int64 a1, int a2)
{
  char v4; // al
  unsigned int v5; // r8d
  char v6; // al
  unsigned int v7; // r9d
  __int64 v8; // rcx

  if ( ((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x200) != 0)) != 0 )
  {
    SmEtwLogCompactionOp(
      (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x200) != 0)),
      0xCu,
      a1,
      a2,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
  }
  v4 = *(_BYTE *)(a1 + 2060);
  if ( a2 == 1 )
  {
    v5 = 30;
    v6 = v4 & 0xFC | 1;
    v7 = -2;
  }
  else
  {
    v5 = 0;
    v7 = 0;
    v6 = v4 & 0xFC | 2;
  }
  v8 = *(_QWORD *)(a1 + 2064);
  *(_BYTE *)(a1 + 2060) = v6;
  return ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(v8, 0, v5, v7);
}
