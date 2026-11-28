/*
 * XREFs of ??$?0$0DP@@StringReference@Internal@Windows@@QEAA@AEAY0DP@$$CBG@Z @ 0x1800844FC
 * Callers:
 *     ?RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@OnlineId@Authentication@Security@Windows@@PEAUHWND__@@@Z @ 0x180091ECC (-RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@Onlin.c)
 *     ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958 (-GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[63])
{
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
         0x3Eu,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
