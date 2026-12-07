/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs____CFindMyMouseVisual::CycleAnimation_::_13_::_lambda_1_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&__::_2_::_lambda_1___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs____CFindMyMouseVisual::CycleAnimation_::_13_::_lambda_1_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const____::_2_::_lambda_1___::Invoke(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rdx
  wil::details **v4; // rax
  wil::details *v5; // rcx
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v2 = a1 + 16;
  try
  {
    std::_Func_class<void,>::operator()(v2);
    v4 = *(wil::details ***)(v1 + 64);
    v5 = 0LL;
    if ( v4 )
    {
      v5 = *v4;
    }
    wil::details::SetEvent(v5, v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}
