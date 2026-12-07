/*
 * XREFs of ??_GUwpViewEventObserver@KeyboardHosting@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UwpViewEventObserver@KeyboardHosting@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::UwpViewEventObserver *__fastcall KeyboardHosting::UwpViewEventObserver::`scalar deleting destructor'(
        KeyboardHosting::UwpViewEventObserver *this,
        char a2)
{
  KeyboardHosting::UwpViewEventObserver::~UwpViewEventObserver(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
