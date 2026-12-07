/*
 * XREFs of ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     EditionRimDeviceReadNotification
 *     NtUserProcessInkFeedbackCommand
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInkProcessor(struct InkProcessor **a1, int a2, __int64 a3)
{
  struct InkProcessor *v4; // rdx

  v4 = *(struct InkProcessor **)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 3264);
  *a1 = v4;
  return v4 == 0LL ? 0xC0000001 : 0;
}
