/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_3112d8edc84cf0838c5833e9b5f0eb99_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802120E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x180225C20 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3112d8edc84cf0838c5833e9b5f0eb99_>::Run(
        _QWORD *a1)
{
  return CUploadQueueManager::EnqueueSuggestionLayoutEvent(*(_QWORD *)(a1[2] + 448LL), a1[3], a1[7], a1[11]);
}
