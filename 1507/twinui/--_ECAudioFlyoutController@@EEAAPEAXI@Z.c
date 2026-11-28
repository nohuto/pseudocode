/*
 * XREFs of ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x1800FB988
 * Callers:
 *     ??_ECAudioFlyoutController@@GBA@EAAPEAXI@Z @ 0x18015F680 (--_ECAudioFlyoutController@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1800FB89C (--1CAudioFlyoutController@@EEAA@XZ.c)
 */

CAudioFlyoutController *__fastcall CAudioFlyoutController::`vector deleting destructor'(
        CAudioFlyoutController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CAudioFlyoutController::~CAudioFlyoutController(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
