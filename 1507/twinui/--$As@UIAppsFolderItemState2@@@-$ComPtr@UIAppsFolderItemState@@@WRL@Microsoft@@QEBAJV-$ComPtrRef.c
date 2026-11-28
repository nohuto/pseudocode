/*
 * XREFs of ??$As@UIAppsFolderItemState2@@@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppsFolderItemState2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AF7E4
 * Callers:
 *     ?_GetTile@CTileDragDropTranslator@@AEAAJPEAUIDataObject@@PEAIPEAPEAVElement@DirectUI@@@Z @ 0x1802B01A0 (-_GetTile@CTileDragDropTranslator@@AEAAJPEAUIDataObject@@PEAIPEAPEAVElement@DirectUI@@@Z.c)
 *     ?EnsureTileCreated@CGridModelModify@@UEAAJI@Z @ 0x180586BD0 (-EnsureTileCreated@CGridModelModify@@UEAAJI@Z.c)
 *     ?OnPropertyChanged@CGridModelModify@@UEAAXPEBGPEAVCTileLayoutData@@@Z @ 0x180587D70 (-OnPropertyChanged@CGridModelModify@@UEAAXPEBGPEAVCTileLayoutData@@@Z.c)
 *     ?_MoveItem@CGridModelModify@@AEAAJIPEAUIShellItem@@IW4APP_ITEM_STATE_MODIFY_FLAGS@@@Z @ 0x180589698 (-_MoveItem@CGridModelModify@@AEAAJIPEAUIShellItem@@IW4APP_ITEM_STATE_MODIFY_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppsFolderItemState>::As<IAppsFolderItemState2>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_3954062a_7100_4aaf_b5b8_6708247e092f,
           a2);
}
