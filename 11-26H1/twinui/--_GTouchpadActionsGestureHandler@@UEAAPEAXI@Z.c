/*
 * XREFs of ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z @ 0x180365F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadActionsGestureHandler@@UEAA@XZ @ 0x180365F10 (--1TouchpadActionsGestureHandler@@UEAA@XZ.c)
 */

TouchpadActionsGestureHandler *__fastcall TouchpadActionsGestureHandler::`scalar deleting destructor'(
        TouchpadActionsGestureHandler *this,
        char a2)
{
  TouchpadActionsGestureHandler::~TouchpadActionsGestureHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
