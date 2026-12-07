/*
 * XREFs of GatewayWaitForForwardIo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     GatewayWaitForForwardIoWithTimeout
 */

void __fastcall GatewayWaitForForwardIo(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  GatewayWaitForForwardIoWithTimeout((__int64)Context, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(Context[128] + 240LL))(
    *(_QWORD *)(Context[128] + 232LL),
    *(_QWORD *)(Context[128] + 216LL),
    *(_QWORD *)(Context[128] + 224LL));
}
