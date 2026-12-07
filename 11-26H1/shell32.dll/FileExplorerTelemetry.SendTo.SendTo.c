/*
 * XREFs of ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z
 * Callers:
 *     ??0?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAVSendTo@FileExplorerTelemetry@@@Z
 *     _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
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
