/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___::_CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___::_CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
