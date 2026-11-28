/*
 * XREFs of _lambda_d7b482f0e8ecf239d69be8a213967145_::_lambda_d7b482f0e8ecf239d69be8a213967145__0 @ 0x1802081C0
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18020DD10 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180210BC0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_d7b482f0e8ecf239d69be8a213967145_::_lambda_d7b482f0e8ecf239d69be8a213967145__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 *v9; // r11
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  v7 = a1;
  v8 = *a2;
  v9 = a4;
  *(_QWORD *)v7 = *a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(v7 + 16) = a3[1];
  *(_QWORD *)(v7 + 24) = a3[2];
  v11 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(v7 + 8) = v11;
  *(_BYTE *)(v7 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(v7 + 48) = v9[1];
  *(_QWORD *)(v7 + 56) = v9[2];
  v12 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(v7 + 40) = v12;
  *(_BYTE *)(v7 + 64) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(v7 + 72) = *a5;
  *(_QWORD *)(v7 + 88) = a6[1];
  *(_QWORD *)(v7 + 96) = a6[2];
  v13 = *a6;
  *a6 = 0LL;
  a6[2] = 0LL;
  a6[1] = 0LL;
  *(_QWORD *)(v7 + 80) = v13;
  *(_BYTE *)(v7 + 104) = 0;
  *((_BYTE *)a6 + 24) = 1;
  result = v7;
  *(_DWORD *)(v7 + 112) = *a7;
  return result;
}
