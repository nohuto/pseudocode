/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x180331E34
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803332C0 (--_E-$CTaskWrapper@V_lambda_aadf0edeba550b30300b79c77fc03f8d_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@XZ @ 0x180236288 (--1ItemsViewDisplayTraceContext@-4--UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemet.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aadf0edeba550b30300b79c77fc03f8d_>::~CTaskWrapper<_lambda_aadf0edeba550b30300b79c77fc03f8d_>(
        __int64 a1)
{
  `FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::~ItemsViewDisplayTraceContext((void **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
