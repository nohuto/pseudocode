/*
 * XREFs of ?add_CurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803EAEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1803E8E5C (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@P_ea_1803E8E5C.c)
 *     ?_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AEAAJXZ @ 0x1803EAC34 (-_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AEAAJXZ.c)
 */

__int64 __fastcall CFileOpenPickerUIInternal::add_CurrentLocationRequested(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = CFileOpenPickerUIInternal::_EnsureViewSinkRegistered((CFileOpenPickerUIInternal *)(a1 - 16));
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 224,
             a2,
             a3);
  return result;
}
