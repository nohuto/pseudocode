/*
 * XREFs of ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18031B304
 * Callers:
 *     ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18031B2D0 (-Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEB.c)
 * Callees:
 *     ?ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@PEBG@Z @ 0x18032D2EC (-ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUfire_and_forget.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  if ( StrCmpIW(a2, L"Windows.SystemToast.WindowsTip") || !a3 || !*a3 )
    return 2147942487LL;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync(a3);
  return 0LL;
}
