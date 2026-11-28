/*
 * XREFs of ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x180367C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadGestureHandler@@UEAA@XZ @ 0x180367C04 (--1TouchpadGestureHandler@@UEAA@XZ.c)
 */

TouchpadGestureHandler *__fastcall TouchpadGestureHandler::`vector deleting destructor'(
        TouchpadGestureHandler *this,
        char a2)
{
  TouchpadGestureHandler::~TouchpadGestureHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
