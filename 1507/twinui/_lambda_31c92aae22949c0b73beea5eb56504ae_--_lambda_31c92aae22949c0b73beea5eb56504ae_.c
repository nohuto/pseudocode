/*
 * XREFs of _lambda_31c92aae22949c0b73beea5eb56504ae_::_lambda_31c92aae22949c0b73beea5eb56504ae_ @ 0x1802078D0
 * Callers:
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x18020E310 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_31c92aae22949c0b73beea5eb56504ae_::_lambda_31c92aae22949c0b73beea5eb56504ae_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx
  __int64 *v8; // r11
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 result; // rax

  v5 = a1;
  v7 = *a2;
  v8 = a3;
  *(_QWORD *)v5 = *a2;
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(v5 + 16) = v8[1];
  *(_QWORD *)(v5 + 24) = v8[2];
  v9 = *v8;
  *v8 = 0LL;
  v8[2] = 0LL;
  v8[1] = 0LL;
  *(_QWORD *)(v5 + 8) = v9;
  v10 = *a4;
  *(_BYTE *)(v5 + 32) = 0;
  *((_BYTE *)v8 + 24) = 1;
  *(_QWORD *)(v5 + 40) = v10;
  result = v5;
  *(_DWORD *)(v5 + 48) = *a5;
  return result;
}
