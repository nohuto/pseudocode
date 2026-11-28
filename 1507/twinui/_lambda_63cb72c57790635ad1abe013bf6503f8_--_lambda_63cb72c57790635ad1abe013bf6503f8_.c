/*
 * XREFs of _lambda_63cb72c57790635ad1abe013bf6503f8_::_lambda_63cb72c57790635ad1abe013bf6503f8_ @ 0x18005D710
 * Callers:
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x18005D2C8 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_63cb72c57790635ad1abe013bf6503f8_::_lambda_63cb72c57790635ad1abe013bf6503f8_(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v8; // rcx

  *(_DWORD *)a1 = *a2;
  v8 = (_QWORD *)(a1 + 8);
  *v8 = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v8);
  *(_QWORD *)(a1 + 16) = *a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 16);
  *(_QWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 32);
  return a1;
}
