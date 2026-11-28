/*
 * XREFs of _lambda_bc0fe7324a6e468cbee78b83f97d19c8_::_lambda_bc0fe7324a6e468cbee78b83f97d19c8_ @ 0x180208294
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@Z @ 0x180205318 (--$Make@V-$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_bc0fe7324a6e468cbee78b83f97d19c8_::_lambda_bc0fe7324a6e468cbee78b83f97d19c8_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r11
  _QWORD *v3; // r10
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax

  v2 = a1;
  v3 = a2;
  v4 = *a2;
  *(_QWORD *)v2 = *a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(v2 + 16) = v3[2];
  *(_QWORD *)(v2 + 24) = v3[3];
  v3[3] = 0LL;
  v3[2] = 0LL;
  v5 = v3[1];
  v3[1] = 0LL;
  *(_QWORD *)(v2 + 8) = v5;
  *(_BYTE *)(v2 + 32) = 0;
  *((_BYTE *)v3 + 32) = 1;
  *(_QWORD *)(v2 + 40) = v3[5];
  *(_QWORD *)(v2 + 48) = v3[6];
  *(_QWORD *)(v2 + 64) = v3[8];
  *(_QWORD *)(v2 + 72) = v3[9];
  v6 = v3[7];
  v3[7] = 0LL;
  v3[9] = 0LL;
  v3[8] = 0LL;
  *(_QWORD *)(v2 + 56) = v6;
  result = v2;
  *(_BYTE *)(v2 + 80) = 0;
  *((_BYTE *)v3 + 80) = 1;
  return result;
}
