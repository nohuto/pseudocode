/*
 * XREFs of ?add_FileNameChanged@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803EF570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1803EE3C8 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Window.c)
 *     ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ @ 0x1803EF428 (-_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ.c)
 */

__int64 __fastcall CFileSavePickerUIBase::add_FileNameChanged(CFileSavePickerUIBase *a1, __int64 a2, __int64 a3)
{
  int v6; // esi

  v6 = CFileSavePickerUIBase::_EnsureSinkRegistered(a1);
  if ( v6 >= 0 )
  {
    v6 = Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           (__int64)a1 + 32,
           a2,
           a3);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)a1 + 1) + 48LL))((_QWORD *)a1 + 1);
  }
  return (unsigned int)v6;
}
