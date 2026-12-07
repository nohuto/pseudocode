/*
 * XREFs of ??_ETextUICapabilityController@KeyboardHosting@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextUICapabilityController@KeyboardHosting@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::TextUICapabilityController *__fastcall KeyboardHosting::TextUICapabilityController::`vector deleting destructor'(
        KeyboardHosting::TextUICapabilityController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  KeyboardHosting::TextUICapabilityController::~TextUICapabilityController(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
