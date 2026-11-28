/*
 * XREFs of _lambda_d7b482f0e8ecf239d69be8a213967145_::_lambda_d7b482f0e8ecf239d69be8a213967145_ @ 0x1802080FC
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a46a22a3916f76b5374641e8d22722f2_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_a46a22a3916f76b5374641e8d22722f2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a46a22a3916f76b5374641e8d22722f2_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_a46a22a3916f76b5374641e8d22722f2_@@@Z @ 0x1802051E4 (--$Make@V-$CTaskWrapper@V_lambda_a46a22a3916f76b5374641e8d22722f2_@@@ComTaskPool@Internal@Window.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_d7b482f0e8ecf239d69be8a213967145_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_d7b482f0e8ecf239d69be8a213967145_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d7b482f0e8ecf239d69be8a213967145_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_d7b482f0e8ecf239d69be8a213967145_@@@Z @ 0x180205578 (--$Make@V-$CTaskWrapper@V_lambda_d7b482f0e8ecf239d69be8a213967145_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_d7b482f0e8ecf239d69be8a213967145_::_lambda_d7b482f0e8ecf239d69be8a213967145_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r11
  __int64 v3; // rcx
  _QWORD *v4; // r10
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v2 = a1;
  v3 = *a2;
  v4 = a2;
  *(_QWORD *)v2 = *a2;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(v2 + 16) = v4[2];
  *(_QWORD *)(v2 + 24) = v4[3];
  v5 = v4[1];
  v4[1] = 0LL;
  v4[3] = 0LL;
  v4[2] = 0LL;
  *(_QWORD *)(v2 + 8) = v5;
  *(_BYTE *)(v2 + 32) = 0;
  *((_BYTE *)v4 + 32) = 1;
  *(_QWORD *)(v2 + 48) = v4[6];
  *(_QWORD *)(v2 + 56) = v4[7];
  v6 = v4[5];
  v4[5] = 0LL;
  v4[7] = 0LL;
  v4[6] = 0LL;
  *(_QWORD *)(v2 + 40) = v6;
  *(_BYTE *)(v2 + 64) = 0;
  *((_BYTE *)v4 + 64) = 1;
  *(_QWORD *)(v2 + 72) = v4[9];
  *(_QWORD *)(v2 + 88) = v4[11];
  *(_QWORD *)(v2 + 96) = v4[12];
  v7 = v4[10];
  v4[10] = 0LL;
  v4[12] = 0LL;
  v4[11] = 0LL;
  *(_QWORD *)(v2 + 80) = v7;
  *(_BYTE *)(v2 + 104) = 0;
  *((_BYTE *)v4 + 104) = 1;
  *(_DWORD *)(v2 + 112) = *((_DWORD *)v4 + 28);
  return v2;
}
