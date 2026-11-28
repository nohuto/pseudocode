/*
 * XREFs of ?add_FileNameChanged@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1802A61B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1802A4FAC (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Window.c)
 *     ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ @ 0x1802A6098 (-_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSavePickerUIBase::add_FileNameChanged(
        CFileSavePickerUIBase *a1,
        __int64 a2,
        struct IUnknown **a3)
{
  int v6; // ebx

  v6 = CFileSavePickerUIBase::_EnsureSinkRegistered(a1);
  if ( v6 >= 0 )
  {
    v6 = Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           (__int64)a1 + 40,
           a2,
           a3);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)a1 + 1) + 48LL))((_QWORD *)a1 + 1);
  }
  return (unsigned int)v6;
}
