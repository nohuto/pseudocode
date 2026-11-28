/*
 * XREFs of ?OnDismiss@CCortanaExperienceManager@@UEAAJXZ @ 0x18024FBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1801BDF04 (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 */

__int64 __fastcall CCortanaExperienceManager::OnDismiss(CCortanaExperienceManager *this)
{
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
    (_QWORD *)this + 33,
    (unsigned __int64)this - 16);
  return 0LL;
}
