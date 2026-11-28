/*
 * XREFs of ??$As@UITileViewSink@@@?$ComPtr@UITileController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileViewSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122FC8
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?EnsureVisible@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1802A5820 (-EnsureVisible@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?DragLeave@CTileDragDropTranslator@@UEAAJXZ @ 0x1802AFB20 (-DragLeave@CTileDragDropTranslator@@UEAAJXZ.c)
 *     ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664 (-SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileController>::As<ITileViewSink>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_70e5e781_00c3_4f37_891e_46aeb7c4f1c1,
           a2);
}
