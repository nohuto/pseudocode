/*
 * XREFs of ?OnSetForegroundFailed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024FC20
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1801BDF04 (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 */

__int64 __fastcall CCortanaExperienceManager::OnSetForegroundFailed(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
    (_QWORD *)this + 16,
    (unsigned __int64)this - 80);
  return 0LL;
}
