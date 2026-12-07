/*
 * XREFs of ??_ETextUIController@KeyboardHosting@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextUIController@KeyboardHosting@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::TextUIController *__fastcall KeyboardHosting::TextUIController::`vector deleting destructor'(
        KeyboardHosting::TextUIController *this,
        char a2)
{
  KeyboardHosting::TextUIController::~TextUIController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x270);
  }
  return this;
}
