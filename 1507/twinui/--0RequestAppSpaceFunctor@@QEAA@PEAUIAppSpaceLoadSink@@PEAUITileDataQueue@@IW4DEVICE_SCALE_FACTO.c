/*
 * XREFs of ??0RequestAppSpaceFunctor@@QEAA@PEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@2PEAUIStream@@U_FILETIME@@5@Z @ 0x180334298
 * Callers:
 *     ?s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@2PEAUIStream@@U_FILETIME@@5PEAUITileItem@@_N@Z @ 0x180334C24 (-s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall RequestAppSpaceFunctor::RequestAppSpaceFunctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 8) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 16) = a8;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 32) = a6;
  *(_DWORD *)(a1 + 36) = a7;
  *(_QWORD *)(a1 + 40) = a9;
  *(_QWORD *)(a1 + 48) = a10;
  result = a1;
  *(_DWORD *)(a1 + 24) = a4;
  return result;
}
