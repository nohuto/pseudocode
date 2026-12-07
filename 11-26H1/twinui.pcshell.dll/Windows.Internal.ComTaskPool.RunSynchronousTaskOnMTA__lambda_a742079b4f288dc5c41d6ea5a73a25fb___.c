/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a742079b4f288dc5c41d6ea5a73a25fb___
 * Callers:
 *     ?get_PersistingStateName@UwpWindowWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a742079b4f288dc5c41d6ea5a73a25fb____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a742079b4f288dc5c41d6ea5a73a25fb___(
        __int128 *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a742079b4f288dc5c41d6ea5a73a25fb____0(
           v3,
           CurrentThreadId,
           a1);
}
