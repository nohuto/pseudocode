/*
 * XREFs of _lambda_52fb2e8262bec4e6ae29942f70157cb8_::_lambda_52fb2e8262bec4e6ae29942f70157cb8_ @ 0x18050D2D4
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18050FF78 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510138 (-_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_52fb2e8262bec4e6ae29942f70157cb8_::_lambda_52fb2e8262bec4e6ae29942f70157cb8_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v5; // rcx

  *a1 = a2;
  v5 = a1 + 1;
  *v5 = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5);
  a1[2] = *a4;
  return a1;
}
