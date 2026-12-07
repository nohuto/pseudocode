/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_0416af504263cdf2899427440ca143d8___
 * Callers:
 *     ?TerminateApp@WindowEventDispatcher@@UEAAJ_K@Z
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_0416af504263cdf2899427440ca143d8____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_0416af504263cdf2899427440ca143d8___(
        __int128 *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_0416af504263cdf2899427440ca143d8____0(
           v3,
           CurrentThreadId,
           a1);
}
