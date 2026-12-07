/*
 * XREFs of _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___::Run
 * Callees:
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()(__int64 *a1)
{
  __int64 v2; // rdx
  struct wil::details::IFailureCallback *v3; // rbx
  __int64 v4; // rdi
  volatile signed __int32 *v5[42]; // [rsp+20h] [rbp-408h] BYREF
  volatile signed __int32 *v6[42]; // [rsp+170h] [rbp-2B8h] BYREF
  volatile signed __int32 *v7[42]; // [rsp+2C0h] [rbp-168h] BYREF

  FileExplorerTelemetry::SendTo::TransferToCurrentThread(*a1, (struct wil::details::IFailureCallback *)v6);
  lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator()((__int64)(a1 + 1), v2, (__int64)v6);
  v3 = FileExplorerTelemetry::SendTo::TransferToMember((__int64)v6, (struct wil::details::IFailureCallback *)v5);
  v4 = *a1;
  FileExplorerTelemetry::SendTo::SendTo((struct wil::details::IFailureCallback *)v7, v4);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    v4,
    (__int64)v3);
  FileExplorerTelemetry::SendTo::~SendTo(v7);
  FileExplorerTelemetry::SendTo::~SendTo(v5);
  FileExplorerTelemetry::SendTo::~SendTo(v6);
}
