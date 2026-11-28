/*
 * XREFs of _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_ @ 0x1802086E4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_533360237f165887d597dde5e6f81f2f_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_533360237f165887d597dde5e6f81f2f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_533360237f165887d597dde5e6f81f2f_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_533360237f165887d597dde5e6f81f2f_@@@Z @ 0x180204F84 (--$Make@V-$CTaskWrapper@V_lambda_533360237f165887d597dde5e6f81f2f_@@@ComTaskPool@Internal@Window.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@Z @ 0x1802054E0 (--$Make@V-$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = 0LL;
  v4 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(a1 + 16) = a2[2];
  *(_QWORD *)(a1 + 24) = a2[3];
  v6 = a2[1];
  a2[1] = v3;
  a2[3] = v3;
  a2[2] = v3;
  *(_QWORD *)(a1 + 8) = v6;
  *(_BYTE *)(a1 + 32) = v3;
  *((_BYTE *)a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = a2[6];
  *(_QWORD *)(a1 + 56) = a2[7];
  v7 = a2[5];
  a2[5] = v3;
  a2[7] = v3;
  a2[6] = v3;
  *(_QWORD *)(a1 + 40) = v7;
  *(_BYTE *)(a1 + 64) = v3;
  *((_BYTE *)a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = a2[9];
  *(_DWORD *)(a1 + 80) = *((_DWORD *)a2 + 20);
  *(_QWORD *)(a1 + 88) = a2[11];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 96) = *((_DWORD *)a2 + 24);
  return a1;
}
