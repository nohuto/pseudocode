/*
 * XREFs of ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804DB644
 * Callers:
 *     ??0?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1802A2978 (--0-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAV.c)
 *     _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator() @ 0x1804DB7EC (_lambda_94d58465ff8166f325ad5a14ed5e623c_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180244EBC (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag__ea_180244EBC.c)
 */

struct wil::details::IFailureCallback *__fastcall FileExplorerTelemetry::SendTo::SendTo(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)a1 = &FileExplorerTelemetry::SendTo::`vftable';
  return a1;
}
