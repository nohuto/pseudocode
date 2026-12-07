/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_808368040b0a38c5324cc6b8b7c5b108_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___::Invoke(
        __int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 16);
  try
  {
    lambda_808368040b0a38c5324cc6b8b7c5b108_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(v3);
  }
  return result;
}
