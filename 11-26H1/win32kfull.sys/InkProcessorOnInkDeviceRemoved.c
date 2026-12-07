/*
 * XREFs of ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?OnDeviceRemoved@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 */

void __fastcall InkProcessorOnInkDeviceRemoved(struct RawInputManagerDeviceObject *a1, int a2, __int64 a3)
{
  struct InkProcessor *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( (int)GetInkProcessor(&v4, a2, a3) >= 0 )
  {
    InkProcessor::OnDeviceRemoved(v4, a1);
  }
}
