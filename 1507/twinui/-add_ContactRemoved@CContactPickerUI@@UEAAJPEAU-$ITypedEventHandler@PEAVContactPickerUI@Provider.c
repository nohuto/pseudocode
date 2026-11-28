/*
 * XREFs of ?add_ContactRemoved@CContactPickerUI@@UEAAJPEAU?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803F4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803EAB94 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1803F4000 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationMod.c)
 */

__int64 __fastcall CContactPickerUI::add_ContactRemoved(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(a1);
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 48,
             a2,
             a3);
  return result;
}
