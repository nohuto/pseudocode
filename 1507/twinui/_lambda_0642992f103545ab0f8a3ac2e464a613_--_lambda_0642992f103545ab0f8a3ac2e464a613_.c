/*
 * XREFs of _lambda_0642992f103545ab0f8a3ac2e464a613_::_lambda_0642992f103545ab0f8a3ac2e464a613_ @ 0x180207164
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_0642992f103545ab0f8a3ac2e464a613_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_0642992f103545ab0f8a3ac2e464a613_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0642992f103545ab0f8a3ac2e464a613_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_0642992f103545ab0f8a3ac2e464a613_@@@Z @ 0x180204BDC (--$Make@V-$CTaskWrapper@V_lambda_0642992f103545ab0f8a3ac2e464a613_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_0642992f103545ab0f8a3ac2e464a613_::_lambda_0642992f103545ab0f8a3ac2e464a613_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r11
  _QWORD *v3; // r10
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax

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
  *(_QWORD *)(v2 + 48) = v3[6];
  *(_QWORD *)(v2 + 56) = v3[7];
  v3[7] = 0LL;
  v6 = v3[5];
  v3[5] = 0LL;
  v3[6] = 0LL;
  *(_QWORD *)(v2 + 40) = v6;
  *(_BYTE *)(v2 + 64) = 0;
  *((_BYTE *)v3 + 64) = 1;
  *(_DWORD *)(v2 + 72) = *((_DWORD *)v3 + 18);
  *(_QWORD *)(v2 + 80) = v3[10];
  *(_DWORD *)(v2 + 88) = *((_DWORD *)v3 + 22);
  *(_QWORD *)(v2 + 96) = v3[12];
  *(_DWORD *)(v2 + 104) = *((_DWORD *)v3 + 26);
  return v2;
}
