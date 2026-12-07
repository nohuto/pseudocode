/*
 * XREFs of ??_GHwndHostPositionObserver@KeyboardHosting@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HwndHostPositionObserver@KeyboardHosting@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::HwndHostPositionObserver *__fastcall KeyboardHosting::HwndHostPositionObserver::`scalar deleting destructor'(
        KeyboardHosting::HwndHostPositionObserver *this,
        char a2)
{
  KeyboardHosting::HwndHostPositionObserver::~HwndHostPositionObserver(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return this;
}
