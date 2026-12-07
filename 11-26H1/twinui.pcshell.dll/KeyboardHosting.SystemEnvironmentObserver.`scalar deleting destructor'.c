/*
 * XREFs of ??_GSystemEnvironmentObserver@KeyboardHosting@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemEnvironmentObserver@KeyboardHosting@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::SystemEnvironmentObserver *__fastcall KeyboardHosting::SystemEnvironmentObserver::`scalar deleting destructor'(
        KeyboardHosting::SystemEnvironmentObserver *this,
        char a2)
{
  KeyboardHosting::SystemEnvironmentObserver::~SystemEnvironmentObserver(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
