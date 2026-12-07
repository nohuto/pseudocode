/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
