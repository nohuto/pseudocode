/*
 * XREFs of ??0?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A4E38
 * Callers:
 *     ??0CObservableItem@@QEAA@XZ @ 0x1803A50D4 (--0CObservableItem@@QEAA@XZ.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x1803A5210 (--0CObservableItemCollection@@QEAA@XZ.c)
 * Callees:
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>(
        RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::SRWLock(a1 + 1);
  Microsoft::WRL::Wrappers::SRWLock::SRWLock(a1 + 2);
  return a1;
}
