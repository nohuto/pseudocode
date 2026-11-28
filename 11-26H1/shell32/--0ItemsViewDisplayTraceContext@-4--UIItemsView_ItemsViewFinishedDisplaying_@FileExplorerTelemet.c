/*
 * XREFs of ??0ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@$$QEAU0?4??12@QEBAX01I2J@Z@@Z @ 0x180225A58
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Windows@@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@Z @ 0x180330900 (--$Make@V-$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@K@Z @ 0x180330CC0 (--$QueueDeferredTraceWork@V_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEAA@$$QEAUItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@@Z @ 0x180331B90 (--0_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEAA@$$QEAUItemsViewDisplayTraceContext@-4--UIItem.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180067278 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::ItemsViewDisplayTraceContext(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2);
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(v2 + 8);
  *(_DWORD *)(v3 + 24) = *(_DWORD *)(v2 + 24);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v2 + 32);
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(v2 + 40);
  return v3;
}
