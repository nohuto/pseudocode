/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008471C
 * Callers:
 *     ?RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@OnlineId@Authentication@Security@Windows@@PEAUHWND__@@@Z @ 0x180091ECC (-RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@Onlin.c)
 *     ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958 (-GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIOnlineIdAuthenticator@OnlineId@Authentication@Security@1@@Z @ 0x180084664 (--$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundatio.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Windows::Foundation::ActivateInstance<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>(
           a1,
           a2);
}
