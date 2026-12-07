/*
 * XREFs of ??_GTouchpadGestureComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETouchpadGestureComponent@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TouchpadGestureComponent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchpadGestureComponent *__fastcall TouchpadGestureComponent::`scalar deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  TouchpadGestureComponent::~TouchpadGestureComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
