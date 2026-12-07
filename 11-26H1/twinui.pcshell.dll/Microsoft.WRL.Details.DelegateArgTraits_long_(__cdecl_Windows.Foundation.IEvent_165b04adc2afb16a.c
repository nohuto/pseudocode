/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_bool___lambda_d774cbf0b87c329f6e6d8253638cf6a6___1_IInspectable___unsigned_char_::_DelegateInvokeHelper_Windows::Foundation::IEventHandler_bool___lambda_d774cbf0b87c329f6e6d8253638cf6a6___1_IInspectable___unsigned_char_
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_bool___lambda_d774cbf0b87c329f6e6d8253638cf6a6___1_IInspectable___unsigned_char_::_scalar_deleting_destructor_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Windows::Foundation::IEventHandler_bool___lambda_d774cbf0b87c329f6e6d8253638cf6a6___1_IInspectable___unsigned_char_::_DelegateInvokeHelper_Windows::Foundation::IEventHandler_bool___lambda_d774cbf0b87c329f6e6d8253638cf6a6___1_IInspectable___unsigned_char_(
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
