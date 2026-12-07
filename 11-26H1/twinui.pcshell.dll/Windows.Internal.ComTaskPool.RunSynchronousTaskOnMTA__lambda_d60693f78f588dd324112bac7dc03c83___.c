/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_d60693f78f588dd324112bac7dc03c83___
 * Callers:
 *     ?TerminateApp@UwpWindowEventDispatcher@@UEAAJ_K@Z
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_d60693f78f588dd324112bac7dc03c83____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_d60693f78f588dd324112bac7dc03c83___(
        __int128 *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_d60693f78f588dd324112bac7dc03c83____0(
           v3,
           CurrentThreadId,
           a1);
}
