/*
 * XREFs of ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180498264
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180497380 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180497530 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 */

_QWORD *__fastcall BackTelemetry::HandlingInvocation::TransferToMember(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>((__int64)a2, a1, 0LL, a4);
  *a2 = &BackTelemetry::HandlingInvocation::`vftable';
  return a2;
}
