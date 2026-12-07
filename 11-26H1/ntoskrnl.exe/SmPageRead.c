/*
 * XREFs of SmPageRead
 * Callers:
 *     MiPfExecuteReadList
 *     MiReadPagefilePage
 * Callees:
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 */

__int64 __fastcall SmPageRead(__int64 a1, int *a2, unsigned __int64 a3, __int64 a4, struct _KTHREAD *Tag)
{
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  v7 = *a2;
  return SMKM_STORE_MGR<SM_TRAITS>::SmPageRead(v5, (unsigned int *)&v7, a3, a4, Tag);
}
