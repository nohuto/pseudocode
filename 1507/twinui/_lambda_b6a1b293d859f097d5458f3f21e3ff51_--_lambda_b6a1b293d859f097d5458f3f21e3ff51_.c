/*
 * XREFs of _lambda_b6a1b293d859f097d5458f3f21e3ff51_::_lambda_b6a1b293d859f097d5458f3f21e3ff51_ @ 0x18036456C
 * Callers:
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_b6a1b293d859f097d5458f3f21e3ff51_::_lambda_b6a1b293d859f097d5458f3f21e3ff51_(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 v8; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)a1);
  v8 = *a3;
  *(_QWORD *)(a1 + 8) = *a3;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 32));
  *(_DWORD *)(a1 + 16) = *a4;
  result = a1;
  *(_DWORD *)(a1 + 20) = *a5;
  return result;
}
