/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f15b22c9ce1ee69acf06e5130bdeeb0f___
 * Callers:
 *     ?UpdateEngagementTelemetryFlags@UwpWindowWrapperBase@@UEAAJ_K0@Z
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f15b22c9ce1ee69acf06e5130bdeeb0f____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f15b22c9ce1ee69acf06e5130bdeeb0f___(
        __int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f15b22c9ce1ee69acf06e5130bdeeb0f____0(
           v3,
           CurrentThreadId,
           a1);
}
