/*
 * XREFs of _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z
 *     _CObservableItemSink::OnCancelled_::_1_::dtor$2
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
