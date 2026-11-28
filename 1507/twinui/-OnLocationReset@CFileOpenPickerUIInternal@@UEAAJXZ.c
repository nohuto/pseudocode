/*
 * XREFs of ?OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803E9D20
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueEventInvocation@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x1803E6DEC (--$QueueEventInvocation@VCFileOpenPickerUIInternal@@U-$ITypedEventHandler@PEAVFileOpenPickerUIIn.c)
 */

__int64 __fastcall CFileOpenPickerUIInternal::OnLocationReset(
        CFileOpenPickerUIInternal *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // [rsp+20h] [rbp-18h]

  return STAThreadPool::QueueEventInvocation<CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>,IInspectable>(
           (__int64)this - 24,
           a2,
           a3,
           a4,
           v5);
}
