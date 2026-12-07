/*
 * XREFs of UpdatePointerDeviceSystemMetrics
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 * Callees:
 *     ?UpdatePointerDeviceSystemMetrics@CInputSystemMetrics@@QEAAXPEBUDEVICEINFO@@_N@Z
 */

void __fastcall UpdatePointerDeviceSystemMetrics(struct DEVICEINFO *a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CInputSystemMetrics::UpdatePointerDeviceSystemMetrics(*(CInputSystemMetrics **)(UserSessionState + 20120), a1);
}
