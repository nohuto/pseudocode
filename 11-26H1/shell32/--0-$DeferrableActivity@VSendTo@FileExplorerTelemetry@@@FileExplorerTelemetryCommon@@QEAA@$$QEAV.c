/*
 * XREFs of ??0?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1802A2978
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A2680 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x180290244 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804DB644 (--0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804DB718 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804DC628 (-TransferToMember@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 */

__int64 __fastcall FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::DeferrableActivity<FileExplorerTelemetry::SendTo>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  FileExplorerTelemetry::SendTo *v5; // rax
  FileExplorerTelemetry::SendTo *v7; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v8[344]; // [rsp+30h] [rbp-158h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = GetCurrentThreadId();
  v4 = FileExplorerTelemetry::SendTo::TransferToMember(a2, v8);
  v5 = (FileExplorerTelemetry::SendTo *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v5 = (FileExplorerTelemetry::SendTo *)FileExplorerTelemetry::SendTo::SendTo(v5, v4);
  v7 = 0LL;
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
    (FileExplorerTelemetry::SendTo **)a1,
    v5);
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(&v7, 0LL);
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v8);
  return a1;
}
