/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
