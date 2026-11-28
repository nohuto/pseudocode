/*
 * XREFs of _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_ @ 0x1802072DC
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@Z @ 0x180204C74 (--$Make@V-$CTaskWrapper@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax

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
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 56) = a2[7];
  *(_QWORD *)(a1 + 64) = a2[8];
  v6 = a2[6];
  a2[6] = 0LL;
  a2[8] = 0LL;
  a2[7] = 0LL;
  *(_QWORD *)(a1 + 48) = v6;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a2 + 72) = 1;
  *(_DWORD *)(a1 + 80) = *((_DWORD *)a2 + 20);
  *(_DWORD *)(a1 + 84) = *((_DWORD *)a2 + 21);
  *(_QWORD *)(a1 + 96) = a2[12];
  *(_QWORD *)(a1 + 104) = a2[13];
  v7 = a2[11];
  a2[11] = 0LL;
  a2[13] = 0LL;
  a2[12] = 0LL;
  *(_QWORD *)(a1 + 88) = v7;
  result = a1;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a2 + 112) = 1;
  return result;
}
