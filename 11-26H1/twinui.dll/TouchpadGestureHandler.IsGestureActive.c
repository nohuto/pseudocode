/*
 * XREFs of ?IsGestureActive@TouchpadGestureHandler@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall TouchpadGestureHandler::IsGestureActive(TouchpadGestureHandler *this)
{
  return *((_DWORD *)this + 10) != 0;
}
