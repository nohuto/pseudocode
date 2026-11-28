/*
 * XREFs of _lambda_3112d8edc84cf0838c5833e9b5f0eb99_::_lambda_3112d8edc84cf0838c5833e9b5f0eb99_ @ 0x180207720
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_3112d8edc84cf0838c5833e9b5f0eb99_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_3112d8edc84cf0838c5833e9b5f0eb99_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_3112d8edc84cf0838c5833e9b5f0eb99_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_3112d8edc84cf0838c5833e9b5f0eb99_@@@Z @ 0x180204E40 (--$Make@V-$CTaskWrapper@V_lambda_3112d8edc84cf0838c5833e9b5f0eb99_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_3112d8edc84cf0838c5833e9b5f0eb99_::_lambda_3112d8edc84cf0838c5833e9b5f0eb99_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r11
  __int64 v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  v3 = 0LL;
  v4 = *a2;
  v5 = a2;
  *(_QWORD *)a1 = *a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(a1 + 16) = v5[2];
  *(_QWORD *)(a1 + 24) = v5[3];
  v6 = v5[1];
  v5[1] = v3;
  v5[3] = v3;
  v5[2] = v3;
  *(_QWORD *)(a1 + 8) = v6;
  *(_BYTE *)(a1 + 32) = v3;
  *((_BYTE *)v5 + 32) = 1;
  *(_QWORD *)(a1 + 48) = v5[6];
  *(_QWORD *)(a1 + 56) = v5[7];
  v7 = v5[5];
  v5[5] = v3;
  v5[7] = v3;
  v5[6] = v3;
  *(_QWORD *)(a1 + 40) = v7;
  *(_BYTE *)(a1 + 64) = v3;
  *((_BYTE *)v5 + 64) = 1;
  *(_QWORD *)(a1 + 80) = v5[10];
  *(_QWORD *)(a1 + 88) = v5[11];
  v8 = v5[9];
  v5[9] = v3;
  v5[11] = v3;
  v5[10] = v3;
  *(_QWORD *)(a1 + 72) = v8;
  *(_BYTE *)(a1 + 96) = v3;
  *((_BYTE *)v5 + 96) = 1;
  *(_QWORD *)(a1 + 104) = v5[13];
  *(_QWORD *)(a1 + 112) = v5[14];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 112));
  return a1;
}
