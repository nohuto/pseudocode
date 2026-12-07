/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___::_CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a59d6e5ce228b02b3f77a9abcace3f31___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___::_CTaskWrapper__lambda_cff52597f8fe2439634647fde85cc486___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
