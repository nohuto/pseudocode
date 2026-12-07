/*
 * XREFs of Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a94f4961974d6ea97e24546e1116034a___
 * Callers:
 *     ?put_IsOccluded@UwpWindowWrapperBase@@UEAAJE@Z
 * Callees:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a94f4961974d6ea97e24546e1116034a____0
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a94f4961974d6ea97e24546e1116034a___(
        __int128 *a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a94f4961974d6ea97e24546e1116034a____0(
           v3,
           CurrentThreadId,
           a1);
}
