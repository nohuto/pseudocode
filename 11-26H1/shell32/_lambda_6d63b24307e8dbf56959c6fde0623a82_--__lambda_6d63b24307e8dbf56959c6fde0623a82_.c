/*
 * XREFs of _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_ @ 0x1802935BC
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1802934D0 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x180376F44 (CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___--_CDispatchNotification__lambd.c)
 *     _CObservableItemSink::OnCancelled_::_1_::dtor$2 @ 0x1805D27A9 (_CObservableItemSink--OnCancelled_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
