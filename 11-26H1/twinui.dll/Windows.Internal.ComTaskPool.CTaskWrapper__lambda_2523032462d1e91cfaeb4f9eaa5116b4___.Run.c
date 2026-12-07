/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run(
        __int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  return CUploadQueueManager::EnqueueSuggestionLayoutEvent(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 496LL),
           *(const WCHAR **)(a1 + 24),
           *(const unsigned __int16 **)(a1 + 56),
           *(LoggerHelpers **)(a1 + 88),
           v2,
           *(__int64 **)(a1 + 128));
}
