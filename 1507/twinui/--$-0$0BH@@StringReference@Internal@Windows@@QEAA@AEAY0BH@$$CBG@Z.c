/*
 * XREFs of ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803D17A4
 * Callers:
 *     ?_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D42A4 (-_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@App.c)
 *     ?LaunchUriAsyncHelper@?A0x6a9ef99f@@YAJAEBQEBG@Z @ 0x18044C6E4 (-LaunchUriAsyncHelper@-A0x6a9ef99f@@YAJAEBQEBG@Z.c)
 *     ?ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJQEBGW4AppLaunchType@2345@00@Z @ 0x1804A6320 (-ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180534728 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18059CCE4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[23])
{
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
