/*
 * XREFs of ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::Activate(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper(this, a2, a3, a4);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      25LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v4);
  }
  return 0LL;
}
