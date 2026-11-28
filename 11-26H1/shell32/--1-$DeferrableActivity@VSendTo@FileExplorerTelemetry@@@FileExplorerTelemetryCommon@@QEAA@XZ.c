/*
 * XREFs of ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1804DB6C8
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A2680 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$2 @ 0x1805D2961 (_CSendToMenu--InvokeCommand_--_1_--dtor$2.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180067278 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ??$QueueDeferredTraceWork@V_lambda_8b52c731a89aac87383af9b49929425d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_8b52c731a89aac87383af9b49929425d_@@K@Z @ 0x18028FFFC (--$QueueDeferredTraceWork@V_lambda_8b52c731a89aac87383af9b49929425d_@@@details@FileExplorerTelem.c)
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x180290244 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 */

void __fastcall FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>(
        __int64 *a1)
{
  unsigned int v2; // r8d
  FileExplorerTelemetry::SendTo *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>((__int64)&v3, a1);
    FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_8b52c731a89aac87383af9b49929425d_>(
      (__int64)&v3,
      v2);
    wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
      &v3,
      0LL);
  }
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
    (FileExplorerTelemetry::SendTo **)a1,
    0LL);
}
