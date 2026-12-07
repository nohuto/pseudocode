/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___::_CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___::_CTaskWrapper__lambda_9445f458f0d1507106703e79f9044263___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)(a1 + 40));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
