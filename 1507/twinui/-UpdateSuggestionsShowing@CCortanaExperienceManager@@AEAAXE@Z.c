/*
 * XREFs of ?UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z @ 0x1801B7DFC
 * Callers:
 *     ?OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024FC40 (-OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1801BDF04 (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 */

void __fastcall CCortanaExperienceManager::UpdateSuggestionsShowing(CCortanaExperienceManager *this, char a2)
{
  char *v4; // rcx

  if ( a2 != *((_BYTE *)this + 377) )
  {
    *((_BYTE *)this + 377) = a2;
    if ( a2 )
      v4 = (char *)this + 160;
    else
      v4 = (char *)this + 184;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
      v4,
      this);
  }
}
