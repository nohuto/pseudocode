/*
 * XREFs of ??1?$unique_ptr@VTouchGestureProcessor@@U?$default_delete@VTouchGestureProcessor@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TouchGestureComponent@@UEAA@XZ
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 *     _TouchGestureComponent::TouchGestureComponent_::_1_::dtor$1
 * Callees:
 *     ??R?$default_delete@VTouchGestureProcessor@@@std@@QEBAXPEAVTouchGestureProcessor@@@Z
 */

void __fastcall std::unique_ptr<TouchGestureProcessor>::~unique_ptr<TouchGestureProcessor>(TouchGestureProcessor **a1)
{
  if ( *a1 )
  {
    std::default_delete<TouchGestureProcessor>::operator()((__int64)a1, *a1);
  }
}
