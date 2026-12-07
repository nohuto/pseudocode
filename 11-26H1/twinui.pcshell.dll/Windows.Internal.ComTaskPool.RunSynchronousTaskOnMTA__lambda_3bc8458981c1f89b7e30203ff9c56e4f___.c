/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_3bc8458981c1f89b7e30203ff9c56e4f___
 * Callers:
 *     ?put_WindowResizingState@UwpWindowWrapperBase@@UEAAJW4WindowResizingState@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_3bc8458981c1f89b7e30203ff9c56e4f____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_3bc8458981c1f89b7e30203ff9c56e4f___(
        __int128 *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_3bc8458981c1f89b7e30203ff9c56e4f____0(
           v3,
           CurrentThreadId,
           a1);
}
