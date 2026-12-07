/*
 * XREFs of ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ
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
