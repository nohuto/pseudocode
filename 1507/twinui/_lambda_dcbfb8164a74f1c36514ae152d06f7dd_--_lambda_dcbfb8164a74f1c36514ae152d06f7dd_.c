/*
 * XREFs of _lambda_dcbfb8164a74f1c36514ae152d06f7dd_::_lambda_dcbfb8164a74f1c36514ae152d06f7dd_ @ 0x180208858
 * Callers:
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x18020E9F0 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANS.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_dcbfb8164a74f1c36514ae152d06f7dd_::_lambda_dcbfb8164a74f1c36514ae152d06f7dd_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // r10
  __int64 v9; // rcx
  __int64 *v10; // r11
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v7 = a1;
  v9 = *a2;
  v10 = a3;
  *(_QWORD *)v7 = *a2;
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(v7 + 16) = v10[1];
  *(_QWORD *)(v7 + 24) = v10[2];
  v10[2] = 0LL;
  v11 = *v10;
  *v10 = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(v7 + 8) = v11;
  v12 = *a4;
  *(_BYTE *)(v7 + 32) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(v7 + 40) = v12;
  *(_DWORD *)(v7 + 48) = *a5;
  *(_DWORD *)(v7 + 52) = *a6;
  result = v7;
  *(_QWORD *)(v7 + 56) = *a7;
  return result;
}
