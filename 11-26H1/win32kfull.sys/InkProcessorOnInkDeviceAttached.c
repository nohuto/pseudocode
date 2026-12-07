/*
 * XREFs of ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 */

__int64 __fastcall InkProcessorOnInkDeviceAttached(struct RawInputManagerDeviceObject *a1, int a2, __int64 a3)
{
  InkProcessor *v4; // rcx

  v4 = *(InkProcessor **)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 3264);
  if ( v4 )
  {
    return InkProcessor::OnDeviceAttached(v4, a1);
  }
  else
  {
    return 3221225473LL;
  }
}
