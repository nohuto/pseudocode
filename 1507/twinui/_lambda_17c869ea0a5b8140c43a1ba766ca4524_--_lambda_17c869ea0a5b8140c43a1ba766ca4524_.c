/*
 * XREFs of _lambda_17c869ea0a5b8140c43a1ba766ca4524_::_lambda_17c869ea0a5b8140c43a1ba766ca4524_ @ 0x1802074A4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@Z @ 0x180204D0C (--$Make@V-$CTaskWrapper@V_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_17c869ea0a5b8140c43a1ba766ca4524_::_lambda_17c869ea0a5b8140c43a1ba766ca4524_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(a1 + 16) = a2[2];
  *(_QWORD *)(a1 + 24) = a2[3];
  v5 = a2[1];
  a2[1] = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  *(_QWORD *)(a1 + 8) = v5;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a2 + 32) = 1;
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_QWORD *)(a1 + 56) = a2[7];
  *(_QWORD *)(a1 + 64) = a2[8];
  v6 = a2[6];
  a2[6] = 0LL;
  a2[8] = 0LL;
  a2[7] = 0LL;
  *(_QWORD *)(a1 + 48) = v6;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a2 + 72) = 1;
  *(_QWORD *)(a1 + 80) = a2[10];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 96) = a2[12];
  *(_QWORD *)(a1 + 104) = a2[13];
  v7 = a2[11];
  a2[11] = 0LL;
  a2[13] = 0LL;
  a2[12] = 0LL;
  *(_QWORD *)(a1 + 88) = v7;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a2 + 112) = 1;
  *(_DWORD *)(a1 + 120) = *((_DWORD *)a2 + 30);
  *(_QWORD *)(a1 + 128) = a2[16];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 128));
  return a1;
}
