/*
 * XREFs of ??0?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAVSendTo@FileExplorerTelemetry@@@Z
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ
 */

__int64 __fastcall FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::DeferrableActivity<FileExplorerTelemetry::SendTo>(
        __int64 a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *v4; // rbx
  struct wil::details::IFailureCallback *v5; // rax
  volatile signed __int32 **v7; // [rsp+20h] [rbp-168h] BYREF
  volatile signed __int32 *v8[43]; // [rsp+30h] [rbp-158h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = GetCurrentThreadId();
  v4 = FileExplorerTelemetry::SendTo::TransferToMember(a2, (struct wil::details::IFailureCallback *)v8);
  v5 = (struct wil::details::IFailureCallback *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5 = FileExplorerTelemetry::SendTo::SendTo(v5, (__int64)v4);
  }
  v7 = 0LL;
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
    (volatile signed __int32 ***)a1,
    (volatile signed __int32 **)v5);
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(&v7, 0LL);
  FileExplorerTelemetry::SendTo::~SendTo(v8);
  return a1;
}
