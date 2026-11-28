/*
 * XREFs of ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x180135A4C
 * Callers:
 *     ??_ETouchpadGestureComponent@@WBA@EAAPEAXI@Z @ 0x18015F7E0 (--_ETouchpadGestureComponent@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TouchpadGestureComponent@@UEAA@XZ @ 0x180135A84 (--1TouchpadGestureComponent@@UEAA@XZ.c)
 */

TouchpadGestureComponent *__fastcall TouchpadGestureComponent::`scalar deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  TouchpadGestureComponent::~TouchpadGestureComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
