/*
 * XREFs of ??_GSimpleHapticsController@@QEAAPEAXI@Z
 * Callers:
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?DeInitialize@SimpleHapticsController@@QEAAJXZ
 */

SimpleHapticsController *__fastcall SimpleHapticsController::`scalar deleting destructor'(
        SimpleHapticsController *this)
{
  SimpleHapticsController::DeInitialize(this);
  Win32FreePool(this);
  return this;
}
