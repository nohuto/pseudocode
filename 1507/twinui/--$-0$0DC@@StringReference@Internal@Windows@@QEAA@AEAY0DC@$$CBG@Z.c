/*
 * XREFs of ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94
 * Callers:
 *     _dynamic_initializer_for__c_XboxGamesAppId__ @ 0x180001DF0 (_dynamic_initializer_for__c_XboxGamesAppId__.c)
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D5F60 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803ABFD0 (-GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1803AC940 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x180475080 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ?get_Device@CPlayToTarget@@UEAAJPEAPEAUIBasicDevice@Streaming@Media@Windows@@@Z @ 0x1804803A0 (-get_Device@CPlayToTarget@@UEAAJPEAPEAUIBasicDevice@Streaming@Media@Windows@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1804B3240 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 *     _lambda_0777c644e6564e6eaa3a7c5e7ce712df_::operator() @ 0x1804E27F4 (_lambda_0777c644e6564e6eaa3a7c5e7ce712df_--operator().c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1804E3BF8 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18059CCE4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x31u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
