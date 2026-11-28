/*
 * XREFs of _lambda_04029630d9e1a7ce032e2fd241219ff1_::_lambda_04029630d9e1a7ce032e2fd241219ff1_ @ 0x18050D314
 * Callers:
 *     ?_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510138 (-_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_04029630d9e1a7ce032e2fd241219ff1_::_lambda_04029630d9e1a7ce032e2fd241219ff1_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5)
{
  _QWORD *v6; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  v6 = (_QWORD *)(a1 + 8);
  *v6 = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v6);
  *(_QWORD *)(a1 + 16) = *a4;
  result = a1;
  *(_DWORD *)(a1 + 24) = *a5;
  return result;
}
