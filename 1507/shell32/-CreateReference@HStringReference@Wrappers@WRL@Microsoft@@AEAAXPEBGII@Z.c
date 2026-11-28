/*
 * XREFs of ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0
 * Callers:
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x18021B8F8 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$?0$0N@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0N@$$CBG@Z @ 0x18021B944 (--$-0$0N@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0N@$$CBG@Z.c)
 *     ??$?0$0P@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0P@$$CBG@Z @ 0x18021B970 (--$-0$0P@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ?_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ @ 0x18021C90C (-_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     sub_1803A5E60 @ 0x1803A5E60 (sub_1803A5E60.c)
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A7DA0 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AC8AC (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AE66C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x1804BF464 (-RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1804BFCD0 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?IsExtensibilitySettingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569B00 (-IsExtensibilitySettingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ @ 0x180582A00 (-_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ.c)
 *     ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180582A90 (-get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x180596738 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ??$SetNamedNumberInJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@K@Z @ 0x1805B7A0C (--$SetNamedNumberInJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data.c)
 *     ?SetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@1@Z @ 0x1805B8E64 (-SetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@P.c)
 *     ?SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIW4FeedbackQuestionDispositionOption@234@PEBU_FILETIME@@AEBU6@@Z @ 0x1805B8F50 (-SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 *     ?_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ @ 0x1805B93A8 (-_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ.c)
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z @ 0x1805C0678 (-s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18021BA7C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        HSTRING_HEADER *hstringHeader,
        PCWSTR sourceString,
        UINT32 a3,
        UINT32 a4)
{
  UINT32 v4; // eax
  HRESULT StringReference; // eax
  int v6; // edx
  unsigned int v7; // r8d

  v4 = a4;
  if ( a4 >= a3 )
    v4 = a3 - 1;
  StringReference = WindowsCreateStringReference(sourceString, v4, hstringHeader, (HSTRING *)&hstringHeader[1]);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference, v6, v7);
    JUMPOUT(0x18021BA25LL);
  }
}
