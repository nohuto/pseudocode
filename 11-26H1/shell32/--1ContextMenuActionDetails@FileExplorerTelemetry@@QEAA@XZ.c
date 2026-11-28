/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ @ 0x180244758
 * Callers:
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$0 @ 0x1805D4DEA (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$0.c)
 *     _CFSDropTarget::_DragDropMenu_::_1_::dtor$0 @ 0x1805D6CCB (_CFSDropTarget--_DragDropMenu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
}
