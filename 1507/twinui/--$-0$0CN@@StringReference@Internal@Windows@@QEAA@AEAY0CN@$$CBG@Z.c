/*
 * XREFs of ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1800D71B4
 * Callers:
 *     ?VerifyGamesAppInstalled@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBEE0 (-VerifyGamesAppInstalled@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D63F0 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E2F9C (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C770 (-_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MOD.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
