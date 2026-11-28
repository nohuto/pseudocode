/*
 * XREFs of _lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_ @ 0x180207C3C
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@Z @ 0x1802050B4 (--$Make@V-$CTaskWrapper@V_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r11
  __int64 v3; // rcx
  _QWORD *v4; // r10
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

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
  *(_QWORD *)(v2 + 40) = v4[5];
  *(_QWORD *)(v2 + 56) = v4[7];
  *(_QWORD *)(v2 + 64) = v4[8];
  v6 = v4[6];
  v4[6] = 0LL;
  v4[8] = 0LL;
  v4[7] = 0LL;
  *(_QWORD *)(v2 + 48) = v6;
  *(_BYTE *)(v2 + 72) = 0;
  *((_BYTE *)v4 + 72) = 1;
  *(_QWORD *)(v2 + 88) = v4[11];
  *(_QWORD *)(v2 + 96) = v4[12];
  v7 = v4[10];
  v4[10] = 0LL;
  v4[12] = 0LL;
  v4[11] = 0LL;
  *(_QWORD *)(v2 + 80) = v7;
  *(_BYTE *)(v2 + 104) = 0;
  *((_BYTE *)v4 + 104) = 1;
  *(_QWORD *)(v2 + 120) = v4[15];
  *(_QWORD *)(v2 + 128) = v4[16];
  v8 = v4[14];
  v4[14] = 0LL;
  v4[16] = 0LL;
  v4[15] = 0LL;
  *(_QWORD *)(v2 + 112) = v8;
  *(_BYTE *)(v2 + 136) = 0;
  *((_BYTE *)v4 + 136) = 1;
  *(_DWORD *)(v2 + 144) = *((_DWORD *)v4 + 36);
  return v2;
}
