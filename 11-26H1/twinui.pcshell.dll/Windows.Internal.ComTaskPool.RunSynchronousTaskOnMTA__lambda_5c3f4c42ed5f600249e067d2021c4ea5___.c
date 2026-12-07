/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_5c3f4c42ed5f600249e067d2021c4ea5___
 * Callers:
 *     ?Shutdown@UwpWindowEventDispatcher@@UEAAJXZ
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_5c3f4c42ed5f600249e067d2021c4ea5____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_5c3f4c42ed5f600249e067d2021c4ea5___(
        _QWORD *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_5c3f4c42ed5f600249e067d2021c4ea5____0(
           v3,
           CurrentThreadId,
           a1);
}
