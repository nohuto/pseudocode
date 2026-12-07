/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___::_CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c134bb8aab71495696398efed337363___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8822491b60b2a665635dc14ca89b263d___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___::_CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___(
        __int64 a1)
{
  __int64 result; // rax

  result = std::wstring::_Tidy_deallocate(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
