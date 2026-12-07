/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_2a43ebb49f2e9221dd99f0faba3896bb___
 * Callers:
 *     ?BoostPriority@UwpWindowWrapperBase@@UEAAJXZ
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_2a43ebb49f2e9221dd99f0faba3896bb____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_2a43ebb49f2e9221dd99f0faba3896bb___(
        _QWORD *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_2a43ebb49f2e9221dd99f0faba3896bb____0(
           v3,
           CurrentThreadId,
           a1);
}
