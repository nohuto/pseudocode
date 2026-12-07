/*
 * XREFs of ExQueueWorkItemToPrivatePool
 * Callers:
 *     ?SmAsyncReadQueueInsert@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_ASYNC_READ_QUEUE@1@PEAU_SM_ASYNC_DIRECT_READ_CTX@1@K@Z
 * Callees:
 *     ExpQueueWorkItem
 *     ExpValidateWorkItem
 */

char __fastcall ExQueueWorkItemToPrivatePool(__int64 *BugCheckParameter2, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  char result; // al

  v5 = a4;
  if ( (unsigned __int64)(a4 - 1) > 6
    || (ExpValidateWorkItem(BugCheckParameter2, a2 + 32),
        (result = ExpQueueWorkItem(*(_QWORD *)(a5 + 16), BugCheckParameter2, a2, 0xFFFFFFFF, v5)) == 0) )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)BugCheckParameter2, a2 + 32, 0xFFFFFFFFuLL);
  }
  return result;
}
