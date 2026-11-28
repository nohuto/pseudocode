/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_f595a282c13757badb82d8e576aa8168_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802122C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180225A10 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f595a282c13757badb82d8e576aa8168_>::Run(
        __int64 a1)
{
  char v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  return CUploadQueueManager::EnqueueLayoutEvent(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 448LL),
           *(_QWORD *)(a1 + 24),
           L"Charm.Local,102.2",
           1LL,
           v2);
}
