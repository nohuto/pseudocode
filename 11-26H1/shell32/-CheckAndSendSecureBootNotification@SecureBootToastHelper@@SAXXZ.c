/*
 * XREFs of ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x180124F50
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800F1210 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x180124E58 (-HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ.c)
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x180124F8C (-IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804D641C (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 */

void SecureBootToastHelper::CheckAndSendSecureBootNotification(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !byte_18072A140 )
  {
    try
    {
      if ( !SecureBootToastHelper::HasSecureBootDisabledToastBeenSentInSession()
        && SecureBootToastHelper::IsNotifyingUserSecureBootOff() )
      {
        byte_18072A140 = 1;
        SecureBootToastHelper::SendNonSecureBootToast();
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x25,
        (unsigned int)"shell\\shell32\\unicpp\\SecureBootToastHelper.h",
        v0);
    }
  }
}
