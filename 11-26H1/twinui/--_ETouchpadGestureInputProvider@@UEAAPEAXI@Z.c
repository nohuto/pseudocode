/*
 * XREFs of ??_ETouchpadGestureInputProvider@@UEAAPEAXI@Z @ 0x1803683F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadGestureInputProvider@@UEAA@XZ @ 0x180368194 (--1TouchpadGestureInputProvider@@UEAA@XZ.c)
 */

TouchpadGestureInputProvider *__fastcall TouchpadGestureInputProvider::`vector deleting destructor'(
        TouchpadGestureInputProvider *this,
        char a2)
{
  TouchpadGestureInputProvider::~TouchpadGestureInputProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
