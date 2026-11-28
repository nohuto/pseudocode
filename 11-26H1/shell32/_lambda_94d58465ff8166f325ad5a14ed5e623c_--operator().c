/*
 * XREFs of _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator() @ 0x1804DB7EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___::Run @ 0x1804DBFE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___--Run.c)
 * Callees:
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802389BC (--4-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804DB644 (--0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804DB718 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator() @ 0x1804DB744 (_lambda_580bdbd0cd7f3c9f505410ac5900411f_--operator().c)
 *     ?TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804DC5EC (-TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804DC628 (-TransferToMember@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rdi
  _BYTE v5[336]; // [rsp+20h] [rbp-408h] BYREF
  _BYTE v6[336]; // [rsp+170h] [rbp-2B8h] BYREF
  _BYTE v7[336]; // [rsp+2C0h] [rbp-168h] BYREF

  FileExplorerTelemetry::SendTo::TransferToCurrentThread(*a1, v6);
  lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator()((__int64)(a1 + 1), v2, (__int64)v6);
  v3 = FileExplorerTelemetry::SendTo::TransferToMember(v6, v5);
  v4 = *a1;
  FileExplorerTelemetry::SendTo::SendTo((struct wil::details::IFailureCallback *)v7, v4);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(v4, v3);
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v7);
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v5);
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v6);
}
