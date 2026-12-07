/*
 * XREFs of ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?OnDeviceOpened@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 */

void __fastcall InkProcessorOnInkDeviceOpened(struct RawInputManagerDeviceObject *a1, int a2, __int64 a3)
{
  struct InkProcessor *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( (int)GetInkProcessor(&v4, a2, a3) >= 0 )
  {
    InkProcessor::OnDeviceOpened(v4, a1);
  }
}
