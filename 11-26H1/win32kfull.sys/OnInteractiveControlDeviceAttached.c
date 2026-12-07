/*
 * XREFs of ?OnInteractiveControlDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 */

__int64 __fastcall OnInteractiveControlDeviceAttached(
        struct RawInputManagerDeviceObject *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  InteractiveControlManager *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9

  v5 = InteractiveControlManager::Instance((__int64)a1, a2, a3, a4);
  return InteractiveControlManager::OnDeviceAttach(v5, a1, v6, v7);
}
